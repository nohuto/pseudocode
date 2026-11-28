/*
 * XREFs of sub_180486088 @ 0x180486088
 * Callers:
 *     sub_1804852D0 @ 0x1804852D0 (sub_1804852D0.c)
 *     sub_180485A74 @ 0x180485A74 (sub_180485A74.c)
 *     sub_1804876FC @ 0x1804876FC (sub_1804876FC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180486088(__int64 a1)
{
  int v1; // edx
  char result; // al

  v1 = *(_DWORD *)(a1 + 144);
  result = 1;
  if ( (v1 & 1) == 0 || (v1 & 0x60) == 0 )
    return 0;
  return result;
}
