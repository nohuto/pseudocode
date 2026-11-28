/*
 * XREFs of ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802458E4
 * Callers:
 *     ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180245230 (-OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1802456C0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x180245B0C (WPP_SF_dddd.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18026001C (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CDevicePickerExperienceManager::_UpdateViewPosition(CDevicePickerExperienceManager *this)
{
  int v2; // eax

  if ( this->_viewExperience._viewWrapper.ptr_ && this->_fAllowShowPopup )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        WPP_cc1147cba3da365843c5f73743337039_Traceguids,
        this->_rectPopup.left,
        this->_rectPopup.top,
        this->_rectPopup.right,
        this->_rectPopup.bottom);
    }
    v2 = CSingleViewShellExperience::SetPosition(&this->_viewExperience, &this->_rectPopup);
    if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v2);
  }
}
