/*
 * XREFs of ?OnViewHidden@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180245E30
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18000C5E8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetworkExperienceManager::OnViewHidden(
        CNetworkExperienceManager *this,
        CSingleViewShellExperience *pSender)
{
  Microsoft::WRL::Wrappers::HStringReference argumentsRaw; // [rsp+48h] [rbp-30h] BYREF

  argumentsRaw.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&argumentsRaw, L"NetworkFlyoutHidden", 0x14u, 0x13u);
  ExperienceManagerUtils::RaiseReactivatedEvent(
    pSender->_viewWrapper.ptr_,
    pSender->_reactivateCallingContext,
    pSender->_aumid.hstr_,
    pSender->_experience.hstr_,
    argumentsRaw.hstr_,
    0LL,
    0LL);
  return 0LL;
}
