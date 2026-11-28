/*
 * XREFs of ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z @ 0x1802D68CC
 * Callers:
 *     ??_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z @ 0x1800D5B40 (--_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180133740 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802D5ACC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperience.c)
 */

CredentialResetExperienceManager *__fastcall CredentialResetExperienceManager::`scalar deleting destructor'(
        CredentialResetExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // di
  wil::details *v4; // rcx
  wil::details *v5; // rcx

  v2 = (char)a2;
  v4 = (wil::details *)*((_QWORD *)this + 39);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  v5 = (wil::details *)*((_QWORD *)this + 38);
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(
    (__int64)this,
    (volatile int *)a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
