/*
 * XREFs of ?ObservedMouseButtonDown@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180209240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209E60 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseButtonDown(
        CMiracastBannerExperienceManager *this,
        tagPOINT ptMouse,
        RAW_INPUT_MOUSE_BUTTON button)
{
  int v3; // eax

  if ( !BYTE3(this->_ptpDestroyTimer) && button == RIMB_LEFT )
  {
    if ( ptMouse.x >= this->_rectPopup.left
      && ptMouse.x <= this->_rectPopup.right
      && ptMouse.y >= this->_rectPopup.top
      && ptMouse.y <= this->_rectPopup.bottom )
    {
      LODWORD(this->_ptpUnpinnedDismissTimer) = ptMouse.x - LODWORD(this->_rawInputProvider.ptr_);
      BYTE5(this->_ptpDestroyTimer) = 1;
LABEL_13:
      BYTE4(this->_ptpUnpinnedDismissTimer) = BYTE2(this->_ptpDestroyTimer) != 0;
      CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 16), 1u);
      return 0LL;
    }
    if ( ptMouse.x >= this->_rectDragZone.left
      && ptMouse.x <= this->_rectDragZone.right
      && ptMouse.y >= this->_rectDragZone.top
      && ptMouse.y <= this->_rectDragZone.bottom )
    {
      v3 = LODWORD(this->c_MiracastBannerDefaultTouchZoneHeightPercentage) - ptMouse.x;
      BYTE6(this->_ptpDestroyTimer) = 1;
      LODWORD(this->_ptpUnpinnedDismissTimer) = v3;
      goto LABEL_13;
    }
  }
  return 0LL;
}
