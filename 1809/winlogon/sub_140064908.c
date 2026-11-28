/*
 * XREFs of sub_140064908 @ 0x140064908
 * Callers:
 *     sub_14006499C @ 0x14006499C (sub_14006499C.c)
 *     sub_14007A754 @ 0x14007A754 (sub_14007A754.c)
 * Callees:
 *     sub_1400378D4 @ 0x1400378D4 (sub_1400378D4.c)
 */

void __fastcall sub_140064908(volatile signed __int32 **a1, volatile signed __int32 *a2, volatile signed __int32 *a3)
{
  sub_1400378D4((__int64)a1);
  if ( a2 )
  {
    *a1 = a2;
    a1[1] = a3;
    _InterlockedIncrement(a2);
  }
}
