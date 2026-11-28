/*
 * XREFs of sub_1804F8380 @ 0x1804F8380
 * Callers:
 *     sub_1804F8530 @ 0x1804F8530 (sub_1804F8530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804F8380(__int64 a1)
{
  WCHAR pszBuf[56]; // [rsp+20h] [rbp-88h] BYREF

  StrFormatByteSizeW(*(_QWORD *)(a1 + 16), pszBuf, 0x32u);
  SetDlgItemTextW(*(HWND *)(a1 + 8), 34661, pszBuf);
  return 0LL;
}
