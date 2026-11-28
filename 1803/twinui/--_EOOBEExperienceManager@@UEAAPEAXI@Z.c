/*
 * XREFs of ??_EOOBEExperienceManager@@UEAAPEAXI@Z @ 0x18027FF2C
 * Callers:
 *     ??_EOOBEExperienceManager@@WDA@EAAPEAXI@Z @ 0x18006FB90 (--_EOOBEExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001AFE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180209440 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18027F5BC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperience.c)
 */

// Hidden C++ exception states: #wind=3
OOBEExperienceManager *__fastcall OOBEExperienceManager::`vector deleting destructor'(
        OOBEExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // di
  wil::details *v4; // rcx
  wil::details *v5; // rcx

  v2 = (char)a2;
  v4 = (wil::details *)*((_QWORD *)this + 41);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  v5 = (wil::details *)*((_QWORD *)this + 40);
  if ( v5 )
    wil::details::CloseHandle(v5, a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>(
    (__int64)this,
    (volatile int *)a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
