/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801DDA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18004F798 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1801DDF10 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1801DE4E0 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  CEdgeUiManager *v2; // rsi
  IUnknown **v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  IUnknown *v10; // rcx
  unsigned __int64 i; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v2 = (CEdgeUiManager *)((char *)this - 24);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 24));
  v5 = (IUnknown **)((char *)this + 312);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v2);
  v7 = *((_QWORD *)this + 38);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 32LL))(
      v7,
      ((unsigned __int64)this + 120) & -(__int64)(v2 != 0LL));
    v8 = *((_QWORD *)this + 38);
    if ( v8 )
    {
      *((_QWORD *)this + 38) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v18 = 0x400000002LL;
  v9 = 0LL;
  v19 = 3;
  do
  {
    v10 = (IUnknown *)*((_QWORD *)this + *((int *)&v18 + v9) + 48);
    if ( v10 )
      IUnknown_SetSite(v10, 0LL);
    ++v9;
  }
  while ( v9 < 3 );
  for ( i = 0LL; i < 0x38; i += 8LL )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((char *)this + i + 384));
  if ( *((_DWORD *)this + 43) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, *((unsigned int *)this + 43));
      *((_DWORD *)this + 43) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( *((_DWORD *)this + 46) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 64) + 32LL))(*((_QWORD *)this + 64));
    *((_DWORD *)this + 46) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 64);
  if ( *((_DWORD *)this + 47) )
  {
    v12 = *((_QWORD *)this + 65);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
      *((_DWORD *)this + 47) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 65);
  if ( *((_DWORD *)this + 42) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, *((unsigned int *)this + 42));
      *((_DWORD *)this + 42) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
  }
  if ( *((_DWORD *)this + 44) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 63) + 48LL))(*((_QWORD *)this + 63));
    *((_DWORD *)this + 44) = 0;
  }
  if ( *((_DWORD *)this + 45) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 63) + 48LL))(*((_QWORD *)this + 63));
    *((_DWORD *)this + 45) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 63);
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 80LL))(*((_QWORD *)this + 68));
    *((_DWORD *)this + 48) = 0;
  }
  v13 = *((_QWORD *)this + 68);
  if ( v13 )
  {
    *((_QWORD *)this + 68) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( *((_QWORD *)this + 25) )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 69) + 456LL))(
            *((_QWORD *)this + 69),
            *((_QWORD *)this + 25));
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C7,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v14);
    *((_QWORD *)this + 25) = 0LL;
  }
  v15 = *((_QWORD *)this + 69);
  if ( v15 )
  {
    *((_QWORD *)this + 69) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 73,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 62);
  v16 = *((_QWORD *)this + 66);
  if ( v16 )
  {
    *((_QWORD *)this + 66) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return 0LL;
}
