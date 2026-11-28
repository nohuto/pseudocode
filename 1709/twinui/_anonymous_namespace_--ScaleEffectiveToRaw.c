/*
 * XREFs of _anonymous_namespace_::ScaleEffectiveToRaw @ 0x18031C4C0
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18031CC60 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800ADF48 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

void __fastcall anonymous_namespace_::ScaleEffectiveToRaw(
        tagSIZE *inoutSize,
        tagPOINT *inoutPosition,
        const tagRECT *refRect)
{
  double v5; // xmm2_8
  __m128i v6; // xmm0

  v5 = (double)(int)GetScaleFactorForRect(refRect) / 100.0;
  v6 = _mm_cvtsi32_si128(inoutSize->cy);
  inoutSize->cx = (int)((double)inoutSize->cx * v5);
  inoutSize->cy = (int)(_mm_cvtepi32_pd(v6).m128d_f64[0] * v5);
  *(double *)v6.m128i_i64 = (double)inoutPosition->y * v5;
  inoutPosition->x = (int)((double)inoutPosition->x * v5);
  inoutPosition->y = (int)*(double *)v6.m128i_i64;
}
