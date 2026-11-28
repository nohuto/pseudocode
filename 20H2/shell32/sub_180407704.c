/*
 * XREFs of sub_180407704 @ 0x180407704
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

int __fastcall sub_180407704(__int64 a1, HWND a2)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = GetClientRect(a2, &Rect);
  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 )
    return sub_180407CEC(a1, 14LL, 14LL);
  return result;
}
