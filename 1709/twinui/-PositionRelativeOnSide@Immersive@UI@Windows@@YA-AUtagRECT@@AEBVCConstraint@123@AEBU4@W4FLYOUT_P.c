/*
 * XREFs of ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18049C45C
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18049C564 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18049C39C (-HorizontallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x18049C3D8 (-MoveNearRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z.c)
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18049C8FC (-ShiftRectIntoContainer@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 *     ?VerticallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18049C9BC (-VerticallyCenterRect@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::PositionRelativeOnSide(
        tagRECT *result,
        const Windows::UI::Immersive::CConstraint *windowToTrack,
        const tagRECT *rcWindow,
        int nSide,
        const Windows::UI::Immersive::CConstraint *constraint)
{
  tagRECT *v7; // rax
  char v8; // cl
  int right; // edx
  tagRECT v11; // [rsp+20h] [rbp-58h] BYREF
  tagRECT resulta; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rcToCenter; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&result->left = 0LL;
  *(_QWORD *)&result->right = 0LL;
  if ( nSide >= 0 )
  {
    if ( nSide <= 2 )
    {
      rcToCenter = *Windows::UI::Immersive::MoveNearRect(&v11, rcWindow, windowToTrack, nSide);
      v7 = Windows::UI::Immersive::HorizontallyCenterRect(&resulta, windowToTrack, &rcToCenter);
      goto LABEL_6;
    }
    if ( nSide <= 4 )
    {
      rcToCenter = *Windows::UI::Immersive::MoveNearRect(&resulta, rcWindow, windowToTrack, nSide);
      v7 = Windows::UI::Immersive::VerticallyCenterRect(&v11, windowToTrack, &rcToCenter);
LABEL_6:
      *result = *v7;
    }
  }
  v8 = 1;
  right = result->right;
  if ( result->left > right || result->top > result->bottom )
    v8 = 0;
  if ( result->left < constraint->left
    || right > constraint->right
    || result->top < constraint->top
    || result->bottom > constraint->bottom )
  {
    v8 = 0;
  }
  if ( !v8 )
    *result = *Windows::UI::Immersive::ShiftRectIntoContainer(&v11, constraint, result);
  return result;
}
