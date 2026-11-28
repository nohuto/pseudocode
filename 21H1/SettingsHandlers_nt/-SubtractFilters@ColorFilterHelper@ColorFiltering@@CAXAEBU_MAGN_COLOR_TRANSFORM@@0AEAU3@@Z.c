/*
 * XREFs of ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1801E75A4
 * Callers:
 *     ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x1801E68A0 (-GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3.c)
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::SubtractFilters(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  float v3; // xmm5_4
  float v4; // xmm4_4
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm15_4
  float v9; // xmm14_4
  float v10; // xmm13_4
  float v11; // xmm12_4
  float v12; // xmm11_4
  float v13; // xmm10_4
  float v14; // xmm9_4
  float v15; // xmm8_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // [rsp+0h] [rbp-C8h]
  float v19; // [rsp+4h] [rbp-C4h]
  float v20; // [rsp+8h] [rbp-C0h]
  float v21; // [rsp+Ch] [rbp-BCh]
  float v22; // [rsp+10h] [rbp-B8h]
  float v23; // [rsp+D0h] [rbp+8h]
  float v24; // [rsp+D8h] [rbp+10h]
  float v25; // [rsp+E0h] [rbp+18h]
  float v26; // [rsp+E8h] [rbp+20h]

  v3 = *((float *)a1 + 20) - *((float *)a2 + 20);
  v4 = *((float *)a1 + 21) - *((float *)a2 + 21);
  v5 = *((float *)a1 + 22) - *((float *)a2 + 22);
  v6 = *((float *)a1 + 23) - *((float *)a2 + 23);
  v7 = *((float *)a1 + 24) - *((float *)a2 + 24);
  v23 = *((float *)a1 + 1) - *((float *)a2 + 1);
  v8 = *((float *)a1 + 10) - *((float *)a2 + 10);
  v9 = *((float *)a1 + 11) - *((float *)a2 + 11);
  v10 = *((float *)a1 + 12) - *((float *)a2 + 12);
  v11 = *((float *)a1 + 13) - *((float *)a2 + 13);
  v12 = *((float *)a1 + 14) - *((float *)a2 + 14);
  v13 = *((float *)a1 + 15) - *((float *)a2 + 15);
  v14 = *((float *)a1 + 16) - *((float *)a2 + 16);
  v15 = *((float *)a1 + 17) - *((float *)a2 + 17);
  v16 = *((float *)a1 + 18) - *((float *)a2 + 18);
  v17 = *((float *)a1 + 19) - *((float *)a2 + 19);
  v24 = *((float *)a1 + 2) - *((float *)a2 + 2);
  v25 = *((float *)a1 + 3) - *((float *)a2 + 3);
  v26 = *((float *)a1 + 4) - *((float *)a2 + 4);
  v18 = *((float *)a1 + 5) - *((float *)a2 + 5);
  v19 = *((float *)a1 + 6) - *((float *)a2 + 6);
  v20 = *((float *)a1 + 7) - *((float *)a2 + 7);
  v21 = *((float *)a1 + 8) - *((float *)a2 + 8);
  v22 = *((float *)a1 + 9) - *((float *)a2 + 9);
  *(float *)a3 = *(float *)a1 - *(float *)a2;
  *((float *)a3 + 1) = v23;
  *((float *)a3 + 2) = v24;
  *((float *)a3 + 3) = v25;
  *((float *)a3 + 4) = v26;
  *((float *)a3 + 5) = v18;
  *((float *)a3 + 6) = v19;
  *((float *)a3 + 7) = v20;
  *((float *)a3 + 8) = v21;
  *((float *)a3 + 9) = v22;
  *((float *)a3 + 10) = v8;
  *((float *)a3 + 11) = v9;
  *((float *)a3 + 12) = v10;
  *((float *)a3 + 13) = v11;
  *((float *)a3 + 14) = v12;
  *((float *)a3 + 15) = v13;
  *((float *)a3 + 16) = v14;
  *((float *)a3 + 17) = v15;
  *((float *)a3 + 18) = v16;
  *((float *)a3 + 19) = v17;
  *((float *)a3 + 20) = v3;
  *((float *)a3 + 21) = v4;
  *((float *)a3 + 22) = v5;
  *((float *)a3 + 23) = v6;
  *((float *)a3 + 24) = v7;
}
