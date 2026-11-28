/*
 * XREFs of sub_1C003E890 @ 0x1C003E890
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C003E890(__int64 a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 8);
  return v2 != *(_DWORD *)(a1 + 4) && v2 == a2;
}
