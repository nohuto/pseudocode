/*
 * XREFs of sub_180317F6C @ 0x180317F6C
 * Callers:
 *     sub_18031191C @ 0x18031191C (sub_18031191C.c)
 *     sub_180318008 @ 0x180318008 (sub_180318008.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030BBD0 @ 0x18030BBD0 (sub_18030BBD0.c)
 */

__int64 __fastcall sub_180317F6C(__int64 a1, __int64 a2, double a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  __int16 i; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]

  result = 0LL;
  v7 = a4;
  v10 = 0LL;
  for ( i = 5; (int)v7 <= a5; result = CvSetData(a2, v7++, &i) )
  {
    if ( (int)result < 0 )
      break;
    sub_18030BBD0(a1, a3, (__int64)&i);
  }
  return result;
}
