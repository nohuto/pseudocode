/*
 * XREFs of ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z @ 0x180073B48
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180073098 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::Transpose(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        struct _MAGN_COLOR_TRANSFORM *a2)
{
  int v2; // xmm1_4
  int v3; // eax
  __int128 v4; // [rsp+0h] [rbp-70h]
  __int128 v5; // [rsp+10h] [rbp-60h]
  __int128 v6; // [rsp+20h] [rbp-50h]
  __int128 v7; // [rsp+30h] [rbp-40h]
  __int128 v8; // [rsp+40h] [rbp-30h]
  __int128 v9; // [rsp+50h] [rbp-20h]

  LODWORD(v4) = *(_DWORD *)a1;
  DWORD1(v4) = *((_DWORD *)a1 + 5);
  DWORD2(v4) = *((_DWORD *)a1 + 10);
  LODWORD(v5) = *((_DWORD *)a1 + 20);
  HIDWORD(v4) = *((_DWORD *)a1 + 15);
  DWORD2(v5) = *((_DWORD *)a1 + 6);
  DWORD1(v5) = *((_DWORD *)a1 + 1);
  LODWORD(v6) = *((_DWORD *)a1 + 16);
  HIDWORD(v5) = *((_DWORD *)a1 + 11);
  DWORD1(v6) = *((_DWORD *)a1 + 21);
  DWORD2(v6) = *((_DWORD *)a1 + 2);
  LODWORD(v7) = *((_DWORD *)a1 + 12);
  HIDWORD(v6) = *((_DWORD *)a1 + 7);
  DWORD2(v7) = *((_DWORD *)a1 + 22);
  DWORD1(v7) = *((_DWORD *)a1 + 17);
  LODWORD(v8) = *((_DWORD *)a1 + 8);
  HIDWORD(v7) = *((_DWORD *)a1 + 3);
  DWORD1(v8) = *((_DWORD *)a1 + 13);
  DWORD2(v8) = *((_DWORD *)a1 + 18);
  LODWORD(v9) = *((_DWORD *)a1 + 4);
  HIDWORD(v8) = *((_DWORD *)a1 + 23);
  DWORD2(v9) = *((_DWORD *)a1 + 14);
  DWORD1(v9) = *((_DWORD *)a1 + 9);
  v2 = *((_DWORD *)a1 + 19);
  v3 = *((_DWORD *)a1 + 24);
  *(_OWORD *)a2 = v4;
  HIDWORD(v9) = v2;
  *((_OWORD *)a2 + 1) = v5;
  *((_OWORD *)a2 + 2) = v6;
  *((_OWORD *)a2 + 3) = v7;
  *((_OWORD *)a2 + 4) = v8;
  *((_OWORD *)a2 + 5) = v9;
  *((_DWORD *)a2 + 24) = v3;
}
