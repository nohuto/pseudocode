/*
 * XREFs of ??1CPlayToReceiverManager@@MEAA@XZ @ 0x180356E90
 * Callers:
 *     ??_GCPlayToReceiverManager@@MEAAPEAXI@Z @ 0x180356F40 (--_GCPlayToReceiverManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180017DA0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_StopLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x1803580C8 (-_StopLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 */

void __fastcall CPlayToReceiverManager::~CPlayToReceiverManager(CPlayToReceiverManager *this)
{
  _TP_WAIT *v2; // rcx
  void *v3; // rdx
  HKEY v4; // rcx
  void *v5; // rcx
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  volatile int *v7; // rdx
  _FILETIME pftTimeout; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlayToReceiverManager::`vftable'{for `IPlayToReceiverRegKeyChangeNotify'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<IPlayToReceiverRegKeyChangeNotify>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  v2 = (_TP_WAIT *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)this + 7);
    pftTimeout.dwHighDateTime = 0;
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(v2, v3, &pftTimeout);
    *((_QWORD *)this + 8) = 0LL;
  }
  v4 = (HKEY)*((_QWORD *)this + 6);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPlayToReceiverManager::_StopLauncher(this);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
    (wil::details **)this + 5,
    v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this,
    v7);
}
