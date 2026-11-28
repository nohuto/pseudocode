/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180182680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800B9538 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180182A38 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18018316C (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  CEdgeUiManager *v2; // rsi
  IUnknown **v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  IUnknown *v9; // rcx
  unsigned __int64 i; // rdi
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h]

  v2 = (CEdgeUiManager *)((char *)this - 24);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 24));
  v5 = (IUnknown **)((char *)this + 296);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v2);
  v7 = *((_QWORD *)this + 36);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 32LL))(
      v7,
      ((unsigned __int64)this + 120) & -(__int64)(v2 != 0LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  }
  v13 = 0x400000002LL;
  v8 = 0LL;
  v14 = 3;
  do
  {
    v9 = (IUnknown *)*((_QWORD *)this + *((int *)&v13 + v8) + 46);
    if ( v9 )
      IUnknown_SetSite(v9, 0LL);
    ++v8;
  }
  while ( v8 < 3 );
  for ( i = 0LL; i < 0x38; i += 8LL )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)((char *)this + i + 368));
  if ( *((_DWORD *)this + 43) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *((unsigned int *)this + 43));
      *((_DWORD *)this + 43) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( *((_DWORD *)this + 46) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 32LL))(*((_QWORD *)this + 62));
    *((_DWORD *)this + 46) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
  if ( *((_DWORD *)this + 47) )
  {
    v11 = *((_QWORD *)this + 63);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
      *((_DWORD *)this + 47) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  if ( *((_DWORD *)this + 42) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *((unsigned int *)this + 42));
      *((_DWORD *)this + 42) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( *((_DWORD *)this + 44) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 61) + 48LL))(*((_QWORD *)this + 61));
    *((_DWORD *)this + 44) = 0;
  }
  if ( *((_DWORD *)this + 45) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 61) + 48LL))(*((_QWORD *)this + 61));
    *((_DWORD *)this + 45) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 61);
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 80LL))(*((_QWORD *)this + 66));
    *((_DWORD *)this + 48) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 70,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  return 0LL;
}
