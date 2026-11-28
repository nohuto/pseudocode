/*
 * XREFs of ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x1803BF2CC
 * Callers:
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1803BF5D8 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall SnapLayoutHelpers::IntersectsWithErrorThreshold(
        RECT *lprcSrc1,
        RECT *lprcSrc2,
        const struct Geometry::CRect *a3)
{
  LONG v3; // ebx
  BOOL v4; // eax
  char v5; // cl
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  v3 = (int)a3;
  rcDst = 0LL;
  v4 = IntersectRect(&rcDst, lprcSrc1, lprcSrc2);
  v5 = 0;
  if ( v4 && rcDst.right - rcDst.left > v3 )
    return rcDst.bottom - rcDst.top > v3;
  return v5;
}
