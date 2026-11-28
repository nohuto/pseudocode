/*
 * XREFs of TestHook_SimpleShellMessageBox @ 0x180256070
 * Callers:
 *     ReportNavigationRestriction @ 0x180255D80 (ReportNavigationRestriction.c)
 * Callees:
 *     <none>
 */

int __fastcall TestHook_SimpleShellMessageBox(HWND hWnd, LPCWSTR lpcText, LPCWSTR lpcTitle, UINT fuStyle)
{
  return ShellMessageBoxW(0LL, hWnd, lpcText, lpcTitle, fuStyle);
}
