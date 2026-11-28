/*
 * XREFs of sub_1800A6310 @ 0x1800A6310
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004D35C @ 0x18004D35C (sub_18004D35C.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_180085054 @ 0x180085054 (sub_180085054.c)
 *     sub_1800AE400 @ 0x1800AE400 (sub_1800AE400.c)
 *     sub_1800AE4DC @ 0x1800AE4DC (sub_1800AE4DC.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 *     sub_1800DF6F8 @ 0x1800DF6F8 (sub_1800DF6F8.c)
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 *     sub_1800EB2D8 @ 0x1800EB2D8 (sub_1800EB2D8.c)
 *     sub_1800FA090 @ 0x1800FA090 (sub_1800FA090.c)
 *     sub_1800FAE50 @ 0x1800FAE50 (sub_1800FAE50.c)
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FBA7C @ 0x1800FBA7C (sub_1800FBA7C.c)
 *     sub_1800FBF98 @ 0x1800FBF98 (sub_1800FBF98.c)
 *     sub_180103DFC @ 0x180103DFC (sub_180103DFC.c)
 *     sub_180107C28 @ 0x180107C28 (sub_180107C28.c)
 *     sub_1801D5B4C @ 0x1801D5B4C (sub_1801D5B4C.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 *     sub_180280CC0 @ 0x180280CC0 (sub_180280CC0.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 *     sub_1802A7144 @ 0x1802A7144 (sub_1802A7144.c)
 *     sub_1802A7A38 @ 0x1802A7A38 (sub_1802A7A38.c)
 *     sub_18033C114 @ 0x18033C114 (sub_18033C114.c)
 *     sub_18034A9F0 @ 0x18034A9F0 (sub_18034A9F0.c)
 *     sub_18039D728 @ 0x18039D728 (sub_18039D728.c)
 *     sub_1803AB524 @ 0x1803AB524 (sub_1803AB524.c)
 *     sub_1803ABAC0 @ 0x1803ABAC0 (sub_1803ABAC0.c)
 *     sub_1803AC05C @ 0x1803AC05C (sub_1803AC05C.c)
 *     sub_1803C5228 @ 0x1803C5228 (sub_1803C5228.c)
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 *     sub_18043C1BC @ 0x18043C1BC (sub_18043C1BC.c)
 *     sub_180455618 @ 0x180455618 (sub_180455618.c)
 *     sub_1804860A4 @ 0x1804860A4 (sub_1804860A4.c)
 *     sub_180492130 @ 0x180492130 (sub_180492130.c)
 *     sub_180492190 @ 0x180492190 (sub_180492190.c)
 *     sub_1804922D0 @ 0x1804922D0 (sub_1804922D0.c)
 *     sub_180492410 @ 0x180492410 (sub_180492410.c)
 *     sub_180492550 @ 0x180492550 (sub_180492550.c)
 *     sub_1804925D0 @ 0x1804925D0 (sub_1804925D0.c)
 *     sub_180492AD0 @ 0x180492AD0 (sub_180492AD0.c)
 *     sub_180494460 @ 0x180494460 (sub_180494460.c)
 *     sub_180494610 @ 0x180494610 (sub_180494610.c)
 *     sub_180497E18 @ 0x180497E18 (sub_180497E18.c)
 *     sub_1804A0C48 @ 0x1804A0C48 (sub_1804A0C48.c)
 *     sub_1804A0D4C @ 0x1804A0D4C (sub_1804A0D4C.c)
 *     sub_1804A0E80 @ 0x1804A0E80 (sub_1804A0E80.c)
 *     sub_18053D6C0 @ 0x18053D6C0 (sub_18053D6C0.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_18053EF10 @ 0x18053EF10 (sub_18053EF10.c)
 *     sub_1805401E4 @ 0x1805401E4 (sub_1805401E4.c)
 *     sub_180541620 @ 0x180541620 (sub_180541620.c)
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 *     sub_18054E9D0 @ 0x18054E9D0 (sub_18054E9D0.c)
 *     sub_18055A2D0 @ 0x18055A2D0 (sub_18055A2D0.c)
 *     sub_180569248 @ 0x180569248 (sub_180569248.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_180559EB4 @ 0x180559EB4 (sub_180559EB4.c)
 */

__int64 __fastcall sub_1800A6310(__int64 a1, int a2)
{
  int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // rdi
  int v6; // edx
  int v7; // ecx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
    return 0LL;
  if ( a2 < 0 )
    return 0LL;
  v3 = *(_DWORD *)a1;
  if ( a2 >= v3 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v4 + 8LL * a2);
  if ( a2 < v3 - 1 )
  {
    memmove((void *)(v4 + 8LL * a2), (const void *)(v4 + 8LL * (a2 + 1)), 8LL * (v3 - a2 - 1));
    v3 = *(_DWORD *)a1;
  }
  v6 = *(_DWORD *)(a1 + 24);
  v7 = v3 - 1;
  *(_DWORD *)a1 = v7;
  if ( v6 - v7 > *(_DWORD *)(a1 + 28) )
  {
    if ( (int)sub_180559EB4(
                *(_QWORD *)(a1 + 16),
                v6 - *(_DWORD *)(a1 + 28),
                *(_QWORD *)(a1 + 8),
                v4,
                v6 - *(_DWORD *)(a1 + 28),
                (__int64)&v9) >= 0 )
      *(_QWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 24) -= *(_DWORD *)(a1 + 28);
  }
  return v5;
}
