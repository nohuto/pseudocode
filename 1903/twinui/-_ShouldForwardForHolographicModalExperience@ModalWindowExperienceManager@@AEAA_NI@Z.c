/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x1802D501C
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x1802CB2E0 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationTo.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802CF370 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x1802CF7E0 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802CFCA0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800132D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicUserExperiences@@@wil@@CA.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1802CBB5C (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 *     ?_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ @ 0x1802D326C (-_EnsureHolographicModalExperienceManager@ModalWindowExperienceManager@@AEAAJXZ.c)
 */

char __fastcall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        ModalWindowExperienceManager *this,
        wil::ReportingKind parentWindowInstanceID,
        unsigned __int64 a3)
{
  HWND__ *v3; // rbx
  HRESULT WindowDisplayContext; // eax
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+40h] [rbp+18h] BYREF

  v3 = (HWND__ *)(int)parentWindowInstanceID;
  LOBYTE(parentWindowInstanceID) = 3;
  wil::Feature<__WilFeatureTraits_Feature_HolographicUserExperiences>::ReportUsageToService(
    (bool)this,
    parentWindowInstanceID,
    a3);
  WindowDisplayContext = Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
                           v3,
                           SuppressExceptions,
                           &displayContext);
  if ( WindowDisplayContext < 0 )
  {
    v6 = 2390;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v6,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      WindowDisplayContext);
    return 0;
  }
  if ( displayContext != HeadMountedDisplay )
    return 0;
  WindowDisplayContext = ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager(this);
  if ( WindowDisplayContext < 0 )
  {
    v6 = 2394;
    goto LABEL_6;
  }
  return 1;
}
