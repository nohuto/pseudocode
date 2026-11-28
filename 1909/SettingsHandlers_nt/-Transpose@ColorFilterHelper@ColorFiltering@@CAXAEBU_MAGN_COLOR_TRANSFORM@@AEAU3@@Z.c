/*
 * XREFs of ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z @ 0x18008C198
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18008B6D0 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::Transpose(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        struct _MAGN_COLOR_TRANSFORM *a2)
{
  int v2; // xmm0_4
  __int128 v3; // [rsp+0h] [rbp-70h]
  __int128 v4; // [rsp+10h] [rbp-60h]
  __int128 v5; // [rsp+20h] [rbp-50h]
  __int128 v6; // [rsp+30h] [rbp-40h]
  __int128 v7; // [rsp+40h] [rbp-30h]
  __int128 v8; // [rsp+50h] [rbp-20h]

  LODWORD(v3) = *(_DWORD *)a1;
  DWORD2(v3) = *((_DWORD *)a1 + 10);
  DWORD1(v3) = *((_DWORD *)a1 + 5);
  HIDWORD(v3) = *((_DWORD *)a1 + 15);
  LODWORD(v4) = *((_DWORD *)a1 + 20);
  DWORD1(v4) = *((_DWORD *)a1 + 1);
  DWORD2(v4) = *((_DWORD *)a1 + 6);
  HIDWORD(v4) = *((_DWORD *)a1 + 11);
  LODWORD(v5) = *((_DWORD *)a1 + 16);
  DWORD2(v5) = *((_DWORD *)a1 + 2);
  DWORD1(v5) = *((_DWORD *)a1 + 21);
  HIDWORD(v5) = *((_DWORD *)a1 + 7);
  LODWORD(v6) = *((_DWORD *)a1 + 12);
  DWORD1(v6) = *((_DWORD *)a1 + 17);
  DWORD2(v6) = *((_DWORD *)a1 + 22);
  HIDWORD(v6) = *((_DWORD *)a1 + 3);
  LODWORD(v7) = *((_DWORD *)a1 + 8);
  DWORD2(v7) = *((_DWORD *)a1 + 18);
  DWORD1(v7) = *((_DWORD *)a1 + 13);
  HIDWORD(v7) = *((_DWORD *)a1 + 23);
  LODWORD(v8) = *((_DWORD *)a1 + 4);
  DWORD1(v8) = *((_DWORD *)a1 + 9);
  DWORD2(v8) = *((_DWORD *)a1 + 14);
  v2 = *((_DWORD *)a1 + 24);
  HIDWORD(v8) = *((_DWORD *)a1 + 19);
  *(_OWORD *)a2 = v3;
  *((_OWORD *)a2 + 1) = v4;
  *((_OWORD *)a2 + 2) = v5;
  *((_OWORD *)a2 + 3) = v6;
  *((_OWORD *)a2 + 4) = v7;
  *((_OWORD *)a2 + 5) = v8;
  *((_DWORD *)a2 + 24) = v2;
}
