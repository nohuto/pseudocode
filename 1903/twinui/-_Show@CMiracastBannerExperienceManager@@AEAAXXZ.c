/*
 * XREFs of ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A904
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z @ 0x1802093F0 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209E60 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209F20 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008@@@wil@@SA_NXZ @ 0x1800BA26C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMirac.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020ADBC (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022774C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18022A0F8 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

void __fastcall CMiracastBannerExperienceManager::_Show(CMiracastBannerExperienceManager *this)
{
  bool v2; // cl
  bool IsEnabled; // al
  CSingleViewShellExperience::ExperienceViewState viewState; // ecx
  __int32 v5; // ecx

  CMiracastBannerExperienceManager::_UpdateViewPosition(this);
  IsEnabled = wil::Feature<__WilFeatureTraits_Feature_Servicing_2009c_TaskbarReconnectMiracast_27689008>::__private_IsEnabled(v2);
  viewState = this->_viewExperience._viewState;
  if ( IsEnabled )
  {
    if ( viewState )
    {
      if ( viewState != NotVisible )
        goto LABEL_11;
      goto LABEL_10;
    }
LABEL_9:
    if ( this->_viewExperience._pendingViewAction != SuppressExceptions )
      goto LABEL_10;
    goto LABEL_11;
  }
  if ( viewState == Visible )
    goto LABEL_9;
  v5 = viewState - 1;
  if ( !v5 )
  {
LABEL_10:
    CSingleViewShellExperience::Show(&this->_viewExperience, NoActivate);
    goto LABEL_11;
  }
  if ( v5 == 1 )
    CSingleViewShellExperience::Uncloak(&this->_viewExperience);
LABEL_11:
  this->_fIsHidden = 0;
}
