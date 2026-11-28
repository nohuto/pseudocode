/*
 * XREFs of sub_1804C16F8 @ 0x1804C16F8
 * Callers:
 *     sub_1804C1FE0 @ 0x1804C1FE0 (sub_1804C1FE0.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 */

__int64 sub_1804C16F8()
{
  HWND ShellWindow; // rbx

  ShellWindow = GetShellWindow();
  SHGetSetSettings(0LL, 0, 1);
  SendMessageW(ShellWindow, 0x1Au, 0x14uLL, (LPARAM)L"RefreshDesktop");
  return 0LL;
}
