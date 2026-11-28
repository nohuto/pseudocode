/*
 * XREFs of ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180073988
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180073098 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::SubtractFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  __int128 v3; // [rsp+0h] [rbp-70h]
  __int128 v4; // [rsp+10h] [rbp-60h]
  __int128 v5; // [rsp+20h] [rbp-50h]
  __int128 v6; // [rsp+30h] [rbp-40h]
  __int128 v7; // [rsp+40h] [rbp-30h]
  __int128 v8; // [rsp+50h] [rbp-20h]
  float v9; // [rsp+60h] [rbp-10h]

  *(float *)&v3 = *(float *)a1 - *(float *)a2;
  *((float *)&v3 + 1) = *((float *)a1 + 1) - *((float *)a2 + 1);
  *((float *)&v3 + 2) = *((float *)a1 + 2) - *((float *)a2 + 2);
  *((float *)&v3 + 3) = *((float *)a1 + 3) - *((float *)a2 + 3);
  *(float *)&v4 = *((float *)a1 + 4) - *((float *)a2 + 4);
  *((float *)&v4 + 1) = *((float *)a1 + 5) - *((float *)a2 + 5);
  *((float *)&v4 + 2) = *((float *)a1 + 6) - *((float *)a2 + 6);
  *((float *)&v4 + 3) = *((float *)a1 + 7) - *((float *)a2 + 7);
  *(float *)&v5 = *((float *)a1 + 8) - *((float *)a2 + 8);
  *((float *)&v5 + 1) = *((float *)a1 + 9) - *((float *)a2 + 9);
  *((float *)&v5 + 2) = *((float *)a1 + 10) - *((float *)a2 + 10);
  *((float *)&v5 + 3) = *((float *)a1 + 11) - *((float *)a2 + 11);
  *(float *)&v6 = *((float *)a1 + 12) - *((float *)a2 + 12);
  *((float *)&v6 + 1) = *((float *)a1 + 13) - *((float *)a2 + 13);
  *((float *)&v6 + 2) = *((float *)a1 + 14) - *((float *)a2 + 14);
  *((float *)&v6 + 3) = *((float *)a1 + 15) - *((float *)a2 + 15);
  *(float *)&v7 = *((float *)a1 + 16) - *((float *)a2 + 16);
  *((float *)&v7 + 1) = *((float *)a1 + 17) - *((float *)a2 + 17);
  *((float *)&v7 + 2) = *((float *)a1 + 18) - *((float *)a2 + 18);
  *((float *)&v7 + 3) = *((float *)a1 + 19) - *((float *)a2 + 19);
  *(float *)&v8 = *((float *)a1 + 20) - *((float *)a2 + 20);
  *((float *)&v8 + 1) = *((float *)a1 + 21) - *((float *)a2 + 21);
  *((float *)&v8 + 2) = *((float *)a1 + 22) - *((float *)a2 + 22);
  *((float *)&v8 + 3) = *((float *)a1 + 23) - *((float *)a2 + 23);
  v9 = *((float *)a1 + 24) - *((float *)a2 + 24);
  *(_OWORD *)a3 = v3;
  *((_OWORD *)a3 + 1) = v4;
  *((_OWORD *)a3 + 2) = v5;
  *((_OWORD *)a3 + 3) = v6;
  *((_OWORD *)a3 + 4) = v7;
  *((_OWORD *)a3 + 5) = v8;
  *((float *)a3 + 24) = v9;
}
