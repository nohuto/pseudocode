/*
 * XREFs of ?MoveNearRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBU4@0W4FLYOUT_PLACEMENT@@@Z @ 0x18043E4B4
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x18043E534 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::MoveNearRect(
        tagRECT *result,
        const tagRECT *rcWindow,
        const tagRECT *rcWindowToTract,
        int nSide)
{
  int v4; // eax
  int v6; // r8d

  v4 = 0;
  if ( nSide < 0 )
    goto LABEL_10;
  if ( nSide <= 1 )
  {
    v6 = rcWindowToTract->top - rcWindow->bottom;
  }
  else
  {
    if ( nSide != 2 )
    {
      if ( nSide == 3 )
      {
        v4 = rcWindowToTract->left - rcWindow->right;
        goto LABEL_11;
      }
      if ( nSide == 4 )
      {
        v4 = rcWindowToTract->right - rcWindow->left;
LABEL_11:
        v6 = 0;
        goto LABEL_12;
      }
LABEL_10:
      v4 = 0;
      goto LABEL_11;
    }
    v6 = rcWindowToTract->bottom - rcWindow->top;
  }
LABEL_12:
  *result = *rcWindow;
  OffsetRect(result, v4, v6);
  return result;
}
