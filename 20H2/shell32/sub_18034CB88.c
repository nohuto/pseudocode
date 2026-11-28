/*
 * XREFs of sub_18034CB88 @ 0x18034CB88
 * Callers:
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034A610 @ 0x18034A610 (sub_18034A610.c)
 * Callees:
 *     sub_18034CC04 @ 0x18034CC04 (sub_18034CC04.c)
 */

__int64 __fastcall sub_18034CB88(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = sub_18034CC04(a1, -2147483647LL, a2);
  if ( (int)result < 0 )
  {
    result = sub_18034CC04(a1, -2147483646LL, a2);
    if ( (int)result >= 0 && a3 )
      *a3 = -2147483646LL;
  }
  else
  {
    *(_DWORD *)(a1 + 212) = 1;
    if ( a3 )
      *a3 = -2147483647LL;
  }
  return result;
}
