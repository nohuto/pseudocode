/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D3FFC
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x1802CA250 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationTo.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802CE320 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x1802CE7A0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802CEC70 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B640 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1802CAAE4 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 *     ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802D224C (-_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ.c)
 */

char __fastcall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        __int64 a3)
{
  int WindowDisplayContext; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService((__int64)this, 3u, a3);
  WindowDisplayContext = Windows::Internal::Shell::Holographic::GetWindowDisplayContext(a2, 1u, (__int64)&v9);
  if ( WindowDisplayContext < 0 )
  {
    v6 = 2390LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)WindowDisplayContext);
    return 0;
  }
  if ( v9 != 1 )
    return 0;
  WindowDisplayContext = ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(this);
  if ( WindowDisplayContext < 0 )
  {
    v6 = 2394LL;
    goto LABEL_6;
  }
  return 1;
}
