/*
 * XREFs of sub_18029A360 @ 0x18029A360
 * Callers:
 *     sub_180130F60 @ 0x180130F60 (sub_180130F60.c)
 *     sub_180298B80 @ 0x180298B80 (sub_180298B80.c)
 * Callees:
 *     sub_1802988C4 @ 0x1802988C4 (sub_1802988C4.c)
 */

__int64 __fastcall sub_18029A360(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_1802988C4((char *)a1);
  return v1;
}
