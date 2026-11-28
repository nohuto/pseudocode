/*
 * XREFs of ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x1803C02EC
 * Callers:
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1803C05F8 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

char __fastcall SnapLayoutHelpers::IntersectsWithErrorThreshold(
        const Geometry::CRect *rcOne,
        const Geometry::CRect *rcTwo,
        int errorThreshold)
{
  BOOL v4; // eax
  char v5; // cl
  Geometry::CRect rcIntersection; // [rsp+20h] [rbp-28h] BYREF

  rcIntersection = 0LL;
  v4 = IntersectRect(&rcIntersection, rcOne, rcTwo);
  v5 = 0;
  if ( v4 && rcIntersection.right - rcIntersection.left > errorThreshold )
    return rcIntersection.bottom - rcIntersection.top > errorThreshold;
  return v5;
}
