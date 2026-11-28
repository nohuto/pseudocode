/*
 * XREFs of ?ShowFlyout@CMiracastControllerExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1802586D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ?_CalculatePopupRect@CMiracastControllerExperienceManager@@AEAA?AUtagRECT@@AEBURect@Foundation@Windows@@@Z @ 0x1802587C0 (-_CalculatePopupRect@CMiracastControllerExperienceManager@@AEAA-AUtagRECT@@AEBURect@Foundation@W.c)
 *     ?_UpdateViewPosition@CMiracastControllerExperienceManager@@AEAAXXZ @ 0x180258954 (-_UpdateViewPosition@CMiracastControllerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180262578 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::ShowFlyout(
        CMiracastControllerExperienceManager *this,
        const Windows::Foundation::Rect *position)
{
  CMiracastControllerExperienceManager *v3; // rcx
  tagRECT v4; // xmm0
  Windows::Foundation::Rect v6; // [rsp+20h] [rbp-38h] BYREF
  tagRECT result; // [rsp+30h] [rbp-28h] BYREF

  v6 = *position;
  v3 = (CMiracastControllerExperienceManager *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  v4 = *CMiracastControllerExperienceManager::_CalculatePopupRect(v3, &result, &v6);
  this->_fAllowShowPopup = 1;
  this->_rectPopup = v4;
  CMiracastControllerExperienceManager::_UpdateViewPosition(this);
  if ( this->_viewExperience._viewState == NotVisible )
  {
    CSingleViewShellExperience::Show(&this->_viewExperience, Maximize);
  }
  else if ( this->_viewExperience._viewState == 2 )
  {
    CSingleViewShellExperience::Uncloak(&this->_viewExperience);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  return 0LL;
}
