/*
 * XREFs of ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x18043E9F4
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18043E534 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18043E644 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::ShiftRectIntoContainer(
        tagRECT *result,
        const Windows::UI::Immersive::CConstraint *container,
        const tagRECT *rcToShift)
{
  struct tagRECT v3; // xmm0
  int left; // edx
  int top; // rcx^4
  int v8; // edx
  int right; // edx
  int v10; // r8d
  int v11; // r8d
  struct tagRECT v12; // xmm0
  __int64 v13; // rcx
  int v14; // r8d
  int bottom; // r8d
  int v16; // edx
  struct tagRECT rc; // [rsp+20h] [rbp-10h] BYREF

  v3 = *rcToShift;
  left = container->left;
  *result = *rcToShift;
  if ( result->left >= left )
  {
    right = container->right;
    if ( result->right <= right )
      goto LABEL_6;
    top = v3.top;
    v8 = result->left + right - result->right - v3.left;
  }
  else
  {
    top = v3.top;
    v8 = left - v3.left;
  }
  v10 = result->top - top;
  rc = v3;
  OffsetRect(&rc, v8, v10);
  *result = rc;
LABEL_6:
  v11 = container->top;
  if ( result->top < v11 )
  {
    v12 = *result;
    v13 = *(_QWORD *)&result->left;
    v14 = v11 - HIDWORD(*(_QWORD *)&result->left);
LABEL_10:
    v16 = result->left - v13;
    rc = v12;
    OffsetRect(&rc, v16, v14);
    *result = rc;
    return result;
  }
  bottom = container->bottom;
  if ( result->bottom > bottom )
  {
    v12 = *result;
    v13 = *(_QWORD *)&result->left;
    v14 = result->top + bottom - HIDWORD(*(_QWORD *)&result->left) - result->bottom;
    goto LABEL_10;
  }
  return result;
}
