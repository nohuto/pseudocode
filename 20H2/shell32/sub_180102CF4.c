/*
 * XREFs of sub_180102CF4 @ 0x180102CF4
 * Callers:
 *     sub_180102560 @ 0x180102560 (sub_180102560.c)
 *     sub_180102B34 @ 0x180102B34 (sub_180102B34.c)
 *     sub_18026A03C @ 0x18026A03C (sub_18026A03C.c)
 *     sub_18026A770 @ 0x18026A770 (sub_18026A770.c)
 *     sub_18053F5C0 @ 0x18053F5C0 (sub_18053F5C0.c)
 * Callees:
 *     sub_180102D64 @ 0x180102D64 (sub_180102D64.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180102CF4(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
    String[0] = 0;
  return sub_180102D64(hWnd, String);
}
