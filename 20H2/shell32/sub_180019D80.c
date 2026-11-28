/*
 * XREFs of sub_180019D80 @ 0x180019D80
 * Callers:
 *     sub_180019CA0 @ 0x180019CA0 (sub_180019CA0.c)
 *     sub_180133960 @ 0x180133960 (sub_180133960.c)
 *     sub_180133970 @ 0x180133970 (sub_180133970.c)
 * Callees:
 *     sub_180019DB4 @ 0x180019DB4 (sub_180019DB4.c)
 */

__int64 __fastcall sub_180019D80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_180019DB4((LPVOID)a1);
  return v1;
}
