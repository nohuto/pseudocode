/*
 * XREFs of sub_1800E3FC0 @ 0x1800E3FC0
 * Callers:
 *     sub_1800E3F60 @ 0x1800E3F60 (sub_1800E3F60.c)
 *     sub_1803B77C0 @ 0x1803B77C0 (sub_1803B77C0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E4080 @ 0x1800E4080 (sub_1800E4080.c)
 *     sub_1800E40C4 @ 0x1800E40C4 (sub_1800E40C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E3FC0(__int64 a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v5; // rsi
  __int64 result; // rax
  _WORD v8[264]; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v9[528]; // [rsp+250h] [rbp-238h] BYREF

  v5 = a4;
  result = sub_1800E40C4(a1, a2, v9);
  if ( (int)result >= 0 )
  {
    if ( !v8[0] )
      result = sub_1800E4080(a1, v8, 260LL);
    if ( (int)result >= 0 )
      return sub_180056860(a3, v5, (const char *)L"\"%s\",%s", v9, v8);
  }
  return result;
}
