/*
 * XREFs of ShellAboutW @ 0x180293140
 * Callers:
 *     ShellAboutA @ 0x180293010 (ShellAboutA.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x180101F60 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

INT __stdcall ShellAboutW(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon)
{
  DPI_AWARENESS_CONTEXT v8; // rdi
  LPARAM v10[8]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(v10, 0, sizeof(v10));
  v10[0] = (LPARAM)hIcon;
  v10[1] = (LPARAM)szApp;
  v10[2] = (LPARAM)szOtherStuff;
  v8 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL);
  LODWORD(szApp) = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x3810, hWnd, (DLGPROC)AboutDlgProc, (LPARAM)v10);
  SetThreadDpiAwarenessContext(v8);
  return (int)szApp;
}
