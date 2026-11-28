/*
 * XREFs of TestHook_SimpleShellMessageBox @ 0x18024F430
 * Callers:
 *     ReportNavigationRestriction @ 0x18024F140 (ReportNavigationRestriction.c)
 * Callees:
 *     <none>
 */

int __fastcall TestHook_SimpleShellMessageBox(HWND hWnd, LPCWSTR lpcText, LPCWSTR lpcTitle, UINT fuStyle)
{
  return ShellMessageBoxW(0LL, hWnd, lpcText, lpcTitle, fuStyle);
}
