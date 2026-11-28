/*
 * XREFs of ?ForceFullRefresh@@YAJXZ @ 0x18049B118
 * Callers:
 *     ?Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18049B9F0 (-Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x18006EB80 (SHGetSetSettings.c)
 */

__int64 ForceFullRefresh(void)
{
  HWND ShellWindow; // rbx

  ShellWindow = GetShellWindow();
  SHGetSetSettings(0LL, 0, 1);
  SendMessageW(ShellWindow, 0x1Au, 0x14uLL, (LPARAM)L"RefreshDesktop");
  return 0LL;
}
