/*
 * XREFs of sub_180490580 @ 0x180490580
 * Callers:
 *     sub_1804915FC @ 0x1804915FC (sub_1804915FC.c)
 *     sub_1804958C4 @ 0x1804958C4 (sub_1804958C4.c)
 * Callees:
 *     sub_1804905CC @ 0x1804905CC (sub_1804905CC.c)
 *     sub_1804936E8 @ 0x1804936E8 (sub_1804936E8.c)
 */

__int64 __fastcall sub_180490580(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_1804936E8();
  if ( (int)result >= 0 )
    return sub_1804905CC(*(_QWORD *)(a1 + 64));
  return result;
}
