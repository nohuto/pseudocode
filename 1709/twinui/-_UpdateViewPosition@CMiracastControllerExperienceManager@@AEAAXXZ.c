/*
 * XREFs of ?_UpdateViewPosition@CMiracastControllerExperienceManager@@AEAAXXZ @ 0x180258954
 * Callers:
 *     ?ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1802586D0 (-ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_dddd @ 0x180245B0C (WPP_SF_dddd.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18026001C (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CMiracastControllerExperienceManager::_UpdateViewPosition(CMiracastControllerExperienceManager *this)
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
        0x23u,
        WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids,
        this->_rectPopup.left,
        this->_rectPopup.top,
        this->_rectPopup.right,
        this->_rectPopup.bottom);
    }
    v2 = CSingleViewShellExperience::SetPosition(&this->_viewExperience, &this->_rectPopup);
    if ( v2 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v2);
  }
}
