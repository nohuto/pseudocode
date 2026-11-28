/*
 * XREFs of ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802481E8
 * Callers:
 *     ?ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z @ 0x180247F20 (-ObservedKeyUp@CSoftLandingExperienceManager@@UEAAJI@Z.c)
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180247F90 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180247FE0 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180248030 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18000C5E8 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::OnRawInput(CSoftLandingExperienceManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  Microsoft::WRL::Wrappers::HStringReference argumentsRaw; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  this->_kbFocusState = NoFocus;
  if ( this->_viewState != Dismissed )
    return 2147500037LL;
  argumentsRaw.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&argumentsRaw, L"LightDismiss", 0xDu, 0xCu);
  v2 = ExperienceManagerUtils::RaiseReactivatedEvent(
         this->_viewExperience._viewWrapper.ptr_,
         this->_viewExperience._reactivateCallingContext,
         this->_viewExperience._aumid.hstr_,
         this->_viewExperience._experience.hstr_,
         argumentsRaw.hstr_,
         0LL,
         0LL);
  v3 = v2;
  argumentsRaw.hstr_ = 0LL;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2DCu,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2);
  return v3;
}
