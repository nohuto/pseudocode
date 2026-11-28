/*
 * XREFs of ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802093F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000808C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A2FC (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A68C (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A904 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020AC60 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020ADBC (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedMouseMove(
        CMiracastBannerExperienceManager *this,
        tagPOINT ptMouse,
        unsigned __int16 __formal,
        tagPOINT a4)
{
  int x; // ebx
  int ptr; // r9d
  bool v7; // r8
  CSingleViewShellExperience::HideOptions ptr_high; // ecx
  bool v9; // al
  CSingleViewShellExperience::HideOptions y; // [rsp+3Ch] [rbp+14h]

  y = ptMouse.y;
  x = ptMouse.x;
  if ( !BYTE3(this->_ptpDestroyTimer) )
  {
    if ( BYTE5(this->_ptpDestroyTimer) )
    {
      CMiracastBannerExperienceManager::_DragPopup((CMiracastBannerExperienceManager *)((char *)this - 16), ptMouse.x);
    }
    else
    {
      if ( !BYTE6(this->_ptpDestroyTimer) )
        goto LABEL_7;
      CMiracastBannerExperienceManager::_ResizePopup((CMiracastBannerExperienceManager *)((char *)this - 16), ptMouse.x);
    }
    CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 16));
  }
LABEL_7:
  if ( !BYTE2(this->_ptpDestroyTimer) )
  {
    ptr = (int)this->_rawInputProvider.ptr_;
    v7 = 0;
    if ( x >= ptr && x <= SLODWORD(this->c_MiracastBannerDefaultTouchZoneHeightPercentage) )
    {
      ptr_high = HIDWORD(this->_rawInputProvider.ptr_);
      if ( y >= ptr_high )
        v7 = y <= this->_rectResizeZone.left + ptr_high;
    }
    v9 = 0;
    if ( x >= ptr
      && x <= SLODWORD(this->c_MiracastBannerDefaultTouchZoneHeightPercentage)
      && y >= SHIDWORD(this->_rawInputProvider.ptr_) )
    {
      v9 = y <= SHIDWORD(this->c_MiracastBannerDefaultTouchZoneHeightPercentage);
    }
    if ( BYTE3(this->_ptpDestroyTimer) )
    {
      if ( v7 )
      {
        CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 16));
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 16));
      }
    }
    else if ( !v9 )
    {
      CSingleViewShellExperience::Hide((CSingleViewShellExperience *)&this->_dimensionInfo._minWidth, y);
      BYTE3(this->_ptpDestroyTimer) = 1;
    }
  }
  return 0LL;
}
