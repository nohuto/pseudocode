/*
 * XREFs of sub_180284D30 @ 0x180284D30
 * Callers:
 *     sub_180284EB0 @ 0x180284EB0 (sub_180284EB0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180284D30(LPCWCH lpString1)
{
  if ( CompareStringOrdinal(lpString1, -1, L"Music", -1, 1) == 2 )
    return sub_180284DAC(0LL);
  if ( CompareStringOrdinal(lpString1, -1, L"Video", -1, 1) == 2 )
    return sub_180284DAC(1LL);
  return 0;
}
