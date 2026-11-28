/*
 * XREFs of _anonymous_namespace_::ScaleRawToEffective @ 0x18025DCF0
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x18025AD50 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 * Callees:
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x18025A9A0 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleRawToEffective(int *a1, int *a2, const struct tagRECT *a3)
{
  double v5; // xmm2_8
  double v6; // xmm0_8
  double v7; // xmm0_8
  __int64 result; // rax

  v5 = 100.0 / (double)(int)GetScaleFactorForRect(a3);
  v6 = (double)a1[1];
  *a1 = (int)((double)*a1 * v5);
  a1[1] = (int)(v6 * v5);
  v7 = (double)a2[1] * v5;
  *a2 = (int)((double)*a2 * v5);
  result = (unsigned int)(int)v7;
  a2[1] = result;
  return result;
}
