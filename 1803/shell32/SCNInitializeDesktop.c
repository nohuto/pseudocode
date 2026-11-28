/*
 * XREFs of SCNInitializeDesktop @ 0x180209F44
 * Callers:
 *     SCNSystemInitialize @ 0x180209F80 (SCNSystemInitialize.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1804151A0 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     _SCNGetWindow @ 0x18002B5F4 (_SCNGetWindow.c)
 */

BOOL SCNInitializeDesktop()
{
  HANDLE v0; // rbx
  HWND ShellWindow; // rax

  v0 = SCNGetWindow(1LL);
  ShellWindow = GetShellWindow();
  return SetPropW(ShellWindow, L"ShellChangeRouter", v0);
}
