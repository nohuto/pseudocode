/*
 * XREFs of PickIconDlg @ 0x1801B5B30
 * Callers:
 *     sub_18048CA4C @ 0x18048CA4C (sub_18048CA4C.c)
 *     sub_1804D8A48 @ 0x1804D8A48 (sub_1804D8A48.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     sub_1801B5E98 @ 0x1801B5E98 (sub_1801B5E98.c)
 */

int __stdcall PickIconDlg(HWND hwnd, PWSTR pszIconPath, UINT cchIconPath, int *piIconIndex)
{
  return (int)sub_1801B5E98(hwnd, cchIconPath, (__int64)piIconIndex) >= 0;
}
