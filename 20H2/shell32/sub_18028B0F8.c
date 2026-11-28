/*
 * XREFs of sub_18028B0F8 @ 0x18028B0F8
 * Callers:
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18028B160 @ 0x18028B160 (sub_18028B160.c)
 */

__int64 __fastcall sub_18028B0F8(__int64 a1, const CHAR *a2)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return sub_18028B160(a1, pwszDst);
}
