/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180233BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076570 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800949B0 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x180233F60 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x180234270 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, IServiceProvider *pServiceProvider)
{
  CEdgeUiManager *v2; // rsi
  void ***p_parrayT; // rdi
  __int64 v6; // r14
  unsigned __int64 celem; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  IEdgeUiInput *ptr; // rcx
  unsigned __int64 i; // rdi
  IImmersiveSettingsCache *v12; // rcx
  IImmersiveLayout *v13; // rcx
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h]

  v2 = (CEdgeUiManager *)((char *)this - 24);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 24));
  p_parrayT = &this->_rgPointerDevices._parrayT;
  v6 = 9LL;
  do
  {
    IUnknown_SetSite((IUnknown *)*p_parrayT++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v2);
  celem = this->_rgPointerDevices._celem;
  if ( celem )
  {
    (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)celem + 32LL))(
      celem,
      (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > & -(__int64)(v2 != 0LL));
    v8 = this->_rgPointerDevices._celem;
    if ( v8 )
    {
      this->_rgPointerDevices._celem = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  spShellHookService.ptr_ = (IImmersiveShellHookService *)0x400000002LL;
  v9 = 0LL;
  v16 = 3;
  do
  {
    ptr = this->_rgInputs[*((int *)&spShellHookService.ptr_ + v9) + 6].ptr_;
    if ( ptr )
      IUnknown_SetSite(ptr, 0LL);
    ++v9;
  }
  while ( v9 < 3 );
  for ( i = 0LL; i < 7; ++i )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->_rgInputs[i + 6]);
  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           (void **)&spShellHookService) >= 0 )
    {
      spShellHookService.ptr_->Unregister(
        spShellHookService.ptr_,
        *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3));
      *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellHookService);
  }
  if ( *(_DWORD *)&this->gapB8 )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)this->_rgInputObservers._celemCapacity + 32LL))(this->_rgInputObservers._celemCapacity);
    *(_DWORD *)&this->gapB8 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._celemCapacity);
  if ( this->refcount_ )
  {
    v12 = this->_spImmersiveSettingsCache.ptr_;
    if ( v12 )
    {
      ((void (__fastcall *)(IImmersiveSettingsCache *))v12->GetBOOL)(v12);
      this->refcount_ = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spImmersiveSettingsCache);
  if ( *(_DWORD *)&this->gap20 )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService) >= 0 )
    {
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, *(unsigned int *)&this->gap20);
      *(_DWORD *)&this->gap20 = 0;
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  }
  if ( *(_DWORD *)&this->gap28 )
  {
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IEdgeUiInput> *))this->_rgInputObservers._parrayT->ptr_[6].__vftable)(this->_rgInputObservers._parrayT);
    *(_DWORD *)&this->gap28 = 0;
  }
  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1> + 3) )
  {
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IEdgeUiInput> *))this->_rgInputObservers._parrayT->ptr_[6].__vftable)(this->_rgInputObservers._parrayT);
    *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1> + 3) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._parrayT);
  if ( this->_dwShellHookCookie )
  {
    ((void (__fastcall *)(IRudeWindowManager *))this->_spRudeWindowManager.ptr_->__vftable[1].Register)(this->_spRudeWindowManager.ptr_);
    this->_dwShellHookCookie = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spRudeWindowManager);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)&this->_trayStuckPlace,
    0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._celem);
  v13 = this->_spLayout.ptr_;
  if ( v13 )
  {
    this->_spLayout.ptr_ = 0LL;
    v13->Release(v13);
  }
  return 0LL;
}
