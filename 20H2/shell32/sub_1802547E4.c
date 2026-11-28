/*
 * XREFs of sub_1802547E4 @ 0x1802547E4
 * Callers:
 *     sub_1802510F0 @ 0x1802510F0 (sub_1802510F0.c)
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 * Callees:
 *     sub_180250764 @ 0x180250764 (sub_180250764.c)
 */

__int64 __fastcall sub_1802547E4(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // edi

  v4 = -2147467259;
  if ( (unsigned int)sub_180250764() )
  {
    v4 = 0;
    *(_OWORD *)(a1 + 72) = *a2;
    *(_OWORD *)(a1 + 88) = a2[1];
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a1 + 80);
  }
  return v4;
}
