/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801F6180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x18008D5DC (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1801F6604 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1801F6B34 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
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
  IRudeWindowManager *v13; // rcx
  HRESULT v14; // eax
  Windows::Internal::Shell::Experience::IActionCenterExperienceManager *v15; // rcx
  IImmersiveLayout *v16; // rcx
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+38h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+28h]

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
  v19 = 3;
  do
  {
    ptr = this->_rgInputs[*((int *)&spShellHookService.ptr_ + v9) + 6].ptr_;
    if ( ptr )
      IUnknown_SetSite(ptr, 0LL);
    ++v9;
  }
  while ( v9 < 3 );
  for ( i = 0LL; i < 7; ++i )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_rgInputs[i + 6]);
  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3) )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellHookService);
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellHookService);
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
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService) >= 0 )
    {
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, *(unsigned int *)&this->gap20);
      *(_DWORD *)&this->gap20 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  }
  if ( *(_DWORD *)&this->gap28 )
  {
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IEdgeUiInput> *))this->_rgInputObservers._parrayT->ptr_[6].__vftable)(this->_rgInputObservers._parrayT);
    *(_DWORD *)&this->gap28 = 0;
  }
  if ( *(_DWORD *)(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > > >
                 + 3) )
  {
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IEdgeUiInput> *))this->_rgInputObservers._parrayT->ptr_[6].__vftable)(this->_rgInputObservers._parrayT);
    *(_DWORD *)(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > > >
              + 3) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._parrayT);
  if ( this->_dwShellHookCookie )
  {
    ((void (__fastcall *)(IRudeWindowManager *))this->_spRudeWindowManager.ptr_->__vftable[1].Register)(this->_spRudeWindowManager.ptr_);
    this->_dwShellHookCookie = 0;
  }
  v13 = this->_spRudeWindowManager.ptr_;
  if ( v13 )
  {
    this->_spRudeWindowManager.ptr_ = 0LL;
    v13->Release(v13);
  }
  if ( *(_QWORD *)&this->_dwMobodyLayoutChangedCookie )
  {
    v14 = ((__int64 (__fastcall *)(Windows::Internal::Shell::Experience::IActionCenterExperienceManager *, _QWORD))this->_spActionCenterExperienceManager.ptr_->__vftable[8].AddRef)(
            this->_spActionCenterExperienceManager.ptr_,
            *(_QWORD *)&this->_dwMobodyLayoutChangedCookie);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3C7u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v14);
    *(_QWORD *)&this->_dwMobodyLayoutChangedCookie = 0LL;
  }
  v15 = this->_spActionCenterExperienceManager.ptr_;
  if ( v15 )
  {
    this->_spActionCenterExperienceManager.ptr_ = 0LL;
    v15->Release(v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > *)&this->_trayStuckPlace,
    0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgInputObservers._celem);
  v16 = this->_spLayout.ptr_;
  if ( v16 )
  {
    this->_spLayout.ptr_ = 0LL;
    v16->Release(v16);
  }
  return 0LL;
}
