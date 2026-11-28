/*
 * XREFs of ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18043EADC
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18043E534 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18043E644 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::VerticallyCenterRect(
        tagRECT *result,
        const Windows::UI::Immersive::CConstraint *container,
        const tagRECT *rcToCenter)
{
  __int64 v4; // kr00_8

  v4 = container->top + container->bottom - rcToCenter->bottom - rcToCenter->top;
  *result = *rcToCenter;
  OffsetRect(result, 0, v4 / 2);
  return result;
}
