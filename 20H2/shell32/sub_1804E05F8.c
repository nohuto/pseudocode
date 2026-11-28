/*
 * XREFs of sub_1804E05F8 @ 0x1804E05F8
 * Callers:
 *     sub_1804E09A4 @ 0x1804E09A4 (sub_1804E09A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

double __fastcall sub_1804E05F8(__int64 a1, const RECT *a2)
{
  double v3; // xmm0_8
  double v4; // xmm3_8
  double v5; // xmm2_8
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  rcDst = *(tagRECT *)(a1 + 8);
  SubtractRect(&rcDst, &rcDst, a2);
  v3 = (double)*(int *)(a1 + 4);
  v4 = (double)*(int *)a1;
  v5 = fmin((double)(rcDst.right - rcDst.left) / v4, (double)(rcDst.bottom - rcDst.top) / v3);
  return v3 * v5 * (v4 * v5);
}
