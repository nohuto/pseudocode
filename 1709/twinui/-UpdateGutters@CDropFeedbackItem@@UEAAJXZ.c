/*
 * XREFs of ?UpdateGutters@CDropFeedbackItem@@UEAAJXZ @ 0x18045D4E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_GetAnimationType@CDropFeedbackItem@@AEAA?AW4DCompThumbnailAnimation@@XZ @ 0x18045D560 (-_GetAnimationType@CDropFeedbackItem@@AEAA-AW4DCompThumbnailAnimation@@XZ.c)
 *     ?_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z @ 0x18045DC84 (-_UpdateAutoGutters@CDropFeedbackItem@@AEAAXPEBUtagRECT@@W4DCompThumbnailAnimation@@@Z.c)
 */

__int64 __fastcall CDropFeedbackItem::UpdateGutters(CDropFeedbackItem *this)
{
  HWND__ *hwndParent; // rdx
  DCompThumbnailAnimation AnimationType; // eax
  Geometry::CRect rccItem; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_dfType != DFT_DRAGGUTTER )
  {
    hwndParent = this->_hwndParent;
    rccItem = this->_rcsItem;
    MapWindowPoints(0LL, hwndParent, (LPPOINT)&rccItem, 2u);
    AnimationType = CDropFeedbackItem::_GetAnimationType(this);
    if ( (this->_dfFlags & 0x200) != 0 )
      AnimationType = None;
    CDropFeedbackItem::_UpdateAutoGutters(this, &rccItem, AnimationType);
  }
  return 0LL;
}
