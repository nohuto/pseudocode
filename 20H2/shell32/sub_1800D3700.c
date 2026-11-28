/*
 * XREFs of sub_1800D3700 @ 0x1800D3700
 * Callers:
 *     sub_1800D359C @ 0x1800D359C (sub_1800D359C.c)
 *     sub_180139570 @ 0x180139570 (sub_180139570.c)
 * Callees:
 *     sub_18051534C @ 0x18051534C (sub_18051534C.c)
 */

__int64 __fastcall sub_1800D3700(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
    sub_18051534C((LPVOID)a1);
  return v1;
}
