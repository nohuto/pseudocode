/*
 * XREFs of sub_18056ACC4 @ 0x18056ACC4
 * Callers:
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 *     sub_1804DAAB0 @ 0x1804DAAB0 (sub_1804DAAB0.c)
 *     sub_180567680 @ 0x180567680 (sub_180567680.c)
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 *     sub_180568410 @ 0x180568410 (sub_180568410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056ACC4(__int64 a1, int *a2)
{
  int v2; // eax

  v2 = 1800000;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
    v2 = *(_DWORD *)a1;
  *a2 = v2;
  return 0LL;
}
