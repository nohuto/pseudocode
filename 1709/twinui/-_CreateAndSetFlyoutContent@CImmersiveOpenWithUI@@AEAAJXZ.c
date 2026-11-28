/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E1F8
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180169C7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18016F158 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027AFD8 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180280878 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180282608 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180282B24 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180472360 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18048E800 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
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
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v17; // rsi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v18; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v19; // rbx
  IPopupWindow *ptr; // r15
  IPopupEventHandler *v21; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v22; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v23; // rbx
  bool pdwDeferCookie; // [rsp+20h] [rbp-40h]
  bool pdwDeferCookiea; // [rsp+20h] [rbp-40h]
  bool pdwDeferCookieb; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v28; // [rsp+38h] [rbp-28h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v29; // [rsp+40h] [rbp-20h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v30; // [rsp+40h] [rbp-20h]
  unsigned int dwDeferCookie; // [rsp+90h] [rbp+30h] BYREF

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
            goto LABEL_24;
          p_peRoot = &this->_peRoot;
          inited = CDUIResourceManager::CreateElement(
                     &g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &dwDeferCookie,
                     &this->_peRoot);
          if ( inited < 0 )
            goto LABEL_24;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     &this->_spListener,
                     *p_peRoot,
                     &this->CSafeElementListenerCB);
          if ( inited < 0 )
            goto LABEL_24;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_24;
          inited = DirectUI::Element::SetVisible(*p_peRoot, 1);
          if ( inited < 0 )
            goto LABEL_24;
          DirectUI::Element::EndDefer(*p_peRoot, dwDeferCookie);
          inited = this->_spPopupWindow.ptr_->SetDUIContent(this->_spPopupWindow.ptr_, *p_peRoot);
          if ( inited < 0 )
            goto LABEL_24;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v28) = 0;
          v17 = 0LL;
          v29.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
          *(_QWORD *)&v29.gap8 = CImmersiveOpenWithUI::OnDismissCommand;
          v18 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
          v19 = v18;
          if ( v18 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v18);
            v19->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_c07788bd48d0f51af34a154807acece8___1_IPopupWindow_____ptr64_::_vftable_;
            v17 = v19;
            v19[1] = v29;
            v19[2].__vftable = v28;
            inited = this->_spPopupWindow.ptr_->put_DismissEvent(this->_spPopupWindow.ptr_, v19);
          }
          else
          {
            inited = -2147024882;
          }
          if ( inited >= 0 )
          {
            LODWORD(v28) = 0;
            ptr = this->_spPopupWindow.ptr_;
            v21 = 0LL;
            v30.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
            *(_QWORD *)&v30.gap8 = CImmersiveOpenWithUI::OnDestroyEvent;
            v22 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
            v23 = v22;
            if ( v22 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v22);
              v21 = v23;
              v23->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_c07788bd48d0f51af34a154807acece8___1_IPopupWindow_____ptr64_::_vftable_;
              v23[1] = v30;
              v23[2].__vftable = v28;
            }
            inited = ptr->put_DestroyEvent(ptr, v21);
            if ( v21 )
              v21->Release(v21);
          }
          if ( v17 )
            v17->Release(v17);
          if ( inited < 0 )
LABEL_24:
            DirectUI::Element::Destroy(this->_peRoot, 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
