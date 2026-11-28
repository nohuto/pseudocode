/*
 * XREFs of sub_1802EF840 @ 0x1802EF840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1802EF840(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  if ( a2 > 0 )
    *(_BYTE *)(a1 + 81) = 1;
}
