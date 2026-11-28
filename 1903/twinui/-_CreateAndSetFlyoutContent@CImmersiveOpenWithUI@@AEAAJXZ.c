/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270DE0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180120C94 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026D54C (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802758A4 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180275EC0 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18042FEDC (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  unsigned int v1; // edx
  int inited; // ebx
  const wchar_t *v4; // rdx
  HINSTANCE__ *v5; // rcx
  const DirectUI::PropertyInfo *const *v6; // r8
  unsigned int v7; // r9d
  const wchar_t *v8; // rdx
  HINSTANCE__ *v9; // rcx
  const DirectUI::PropertyInfo *const *v10; // r8
  unsigned int v11; // r9d
  const wchar_t *v12; // rdx
  HINSTANCE__ *v13; // rcx
  const DirectUI::PropertyInfo *const *v14; // r8
  unsigned int v15; // r9d
  DirectUI::Element **p_peRoot; // rdi
  IPopupEventHandler *v17; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v18; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v19; // rax
  IPopupWindow *ptr; // r14
  IImmersiveWindowManager *v21; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v22; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v23; // rbx
  IPopupWindow_vtbl *v24; // rax
  bool pdwDeferCookie; // [rsp+20h] [rbp-40h]
  bool pdwDeferCookiea; // [rsp+20h] [rbp-40h]
  bool pdwDeferCookieb; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v29; // [rsp+38h] [rbp-28h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v30; // [rsp+40h] [rbp-20h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v31; // [rsp+40h] [rbp-20h]
  unsigned int dwDeferCookie; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v33; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPopupEventHandler> callback; // [rsp+A0h] [rbp+40h] BYREF

  v1 = 65538;
  if ( this->_displayDeviceType != DEVICE_IMMERSIVE )
    v1 = 196610;
  inited = CDUIResourceManager::InitThread(&g_ImmersiveOpenWithDUILifetimeManager, v1, DRMIF_DEFAULT);
  if ( inited >= 0 )
  {
    this->_fDUIInit = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register(
                 v5,
                 v4,
                 v6,
                 v7,
                 pdwDeferCookie);
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register(
                   v9,
                   v8,
                   v10,
                   v11,
                   pdwDeferCookiea);
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register(
                     v13,
                     v12,
                     v14,
                     v15,
                     pdwDeferCookieb);
          if ( inited < 0 )
            goto LABEL_23;
          dwDeferCookie = 0;
          p_peRoot = &this->_peRoot;
          inited = CDUIResourceManager::CreateElement(
                     &g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &dwDeferCookie,
                     &this->_peRoot);
          if ( inited < 0 )
            goto LABEL_23;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     &this->_spListener,
                     *p_peRoot,
                     &this->CSafeElementListenerCB);
          if ( inited < 0 )
            goto LABEL_23;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_23;
          inited = DirectUI::Element::SetVisible(*p_peRoot, 1);
          if ( inited < 0 )
            goto LABEL_23;
          DirectUI::Element::EndDefer(*p_peRoot, dwDeferCookie);
          inited = this->_spPopupWindow.ptr_->SetDUIContent(this->_spPopupWindow.ptr_, *p_peRoot);
          if ( inited < 0 )
            goto LABEL_23;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v29) = 0;
          v17 = 0LL;
          v30.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
          *(_QWORD *)&v30.gap8 = CImmersiveOpenWithUI::OnDismissCommand;
          v18 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
          v19 = 0LL;
          if ( v18 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v18);
            v17 = v18;
            v18->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
            v19 = v18;
            v18[1] = v30;
            v18[2].__vftable = v29;
          }
          callback.ptr_ = v17;
          if ( v19 )
            inited = this->_spPopupWindow.ptr_->put_DismissEvent(this->_spPopupWindow.ptr_, v17);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            LODWORD(v29) = 0;
            ptr = this->_spPopupWindow.ptr_;
            v21 = 0LL;
            v31.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
            *(_QWORD *)&v31.gap8 = CImmersiveOpenWithUI::OnDestroyEvent;
            v22 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
            v23 = v22;
            if ( v22 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v22);
              v21 = (IImmersiveWindowManager *)v23;
              v23->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
              v23[1] = v31;
              v23[2].__vftable = v29;
            }
            v24 = ptr->__vftable;
            v33.ptr_ = v21;
            inited = v24->put_DestroyEvent(ptr, (IPopupEventHandler *)v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
          if ( inited < 0 )
LABEL_23:
            DirectUI::Element::Destroy(this->_peRoot, 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
