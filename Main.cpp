#include <Application.h>
#include "MainWindow.h"
#include <LayoutBuilder.h>
#include <TextView.h>

// ## Random Nonsense ##
void
MainWindow::MessageReceived(BMessage* msg)
{
	BWindow::MessageReceived(msg);
}

bool
MainWindow::QuitRequested(void)
{
	return true;
}
// ## Random Nonsense ##


// Initialization stuff
int
main(void)
{
	BApplication app("application/x-vnd.Sample-Dialog");
	MainWindow* window = new MainWindow();
	window->Show();
	app.Run();
	return 0;
}

// Main Window stuff
MainWindow::MainWindow(void)
  :	BWindow(BRect(100, 100, 300, 200), "Sample Dialog", B_TITLED_WINDOW,
	          B_QUIT_ON_WINDOW_CLOSE)
{
	BTextView* WinText = new BTextView("Sample Dialog");
	BLayoutBuilder::Group<>(this, B_VERTICAL, 0);
	WinText->SetText("This is a sample dialog, ABC123. Helloworld.");
	WinText->MakeEditable(false);
	AddChild(WinText);
	Show();
    MoveTo(100,100);
}

