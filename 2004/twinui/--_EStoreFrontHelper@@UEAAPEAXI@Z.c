/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x1803B1110
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z @ 0x1800D5D80 (--_EStoreFrontHelper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1801112E0 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180130F60 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(
        StoreFrontHelper *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // di
  wil::details *v4; // rcx
  wil::details *v5; // rcx

  v2 = (char)a2;
  v4 = (wil::details *)*((_QWORD *)this + 14);
  if ( v4 )
    wil::details::delete_wnf_subscription_state(v4, a2);
  v5 = (wil::details *)*((_QWORD *)this + 13);
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, a2);
  *((_DWORD *)this + 25) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((StoreFrontHelper *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
