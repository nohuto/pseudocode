/*
 * XREFs of sub_1801C8F84 @ 0x1801C8F84
 * Callers:
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 *     sub_180428DB8 @ 0x180428DB8 (sub_180428DB8.c)
 * Callees:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D479C @ 0x1801D479C (sub_1801D479C.c)
 */

__int64 __fastcall sub_1801C8F84(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _WORD v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1800FCBF0(a1, v6);
  if ( (int)result >= 0 )
    return sub_1801D479C(v6, a2, a3);
  return result;
}
