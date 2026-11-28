/*
 * XREFs of sub_1801BBBB4 @ 0x1801BBBB4
 * Callers:
 *     sub_1801B93A4 @ 0x1801B93A4 (sub_1801B93A4.c)
 *     sub_1801BBC5C @ 0x1801BBC5C (sub_1801BBC5C.c)
 * Callees:
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 */

void __fastcall sub_1801BBBB4(volatile signed __int32 **a1, volatile signed __int32 *a2, volatile signed __int32 *a3)
{
  sub_1800B5E90((__int64)a1);
  if ( a2 )
  {
    *a1 = a2;
    a1[1] = a3;
    _InterlockedIncrement(a2);
  }
}
