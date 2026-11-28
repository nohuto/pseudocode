/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x180171740
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180172338 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18016D8C4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x180171198 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> *p_spPopupWindow; // r14
  __int64 *v6; // r15
  IImmersiveWindowManager *v7; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v8; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v9; // rbx
  __int64 v10; // rax
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v12; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v14; // [rsp+30h] [rbp-10h]
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spPopupWindowFactory; // [rsp+78h] [rbp+38h] BYREF
  tagPOINT ptTopLeft; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v17; // [rsp+88h] [rbp+48h] BYREF

  spPopupWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindowFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spPopupWindowFactory.ptr_);
  if ( Instance >= 0 )
  {
    Instance = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &ptTopLeft);
    if ( Instance >= 0 )
    {
      Instance = spPopupWindowFactory.ptr_->SetOptions(spPopupWindowFactory.ptr_, POPUP_OPTIONS_POST_QUIT_ON_DESTROY);
      if ( Instance >= 0 )
      {
        ptr = spPopupWindowFactory.ptr_;
        p_spPopupWindow = &this->_spPopupWindow;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPopupWindow);
        Instance = ptr->CreateExplicitlyPositionedFlyout(ptr, 0LL, &ptTopLeft, &this->_spPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          v6 = (__int64 *)p_spPopupWindow->ptr_;
          v7 = 0LL;
          v14.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
          *(_QWORD *)&v14.gap8 = CAutoPlayHandlerChooser::OnDismiss;
          v8 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x20uLL, &std::nothrow);
          v9 = v8;
          if ( v8 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v8);
            v7 = (IImmersiveWindowManager *)v9;
            v9->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_097a1e9e5d19af8c2c20df8bf9fc63fc___1_IPopupWindow___::_vftable_;
            v9[1] = v14;
          }
          v10 = *v6;
          v17.ptr_ = v7;
          Instance = (*(__int64 (__fastcall **)(__int64 *, IImmersiveWindowManager *))(v10 + 168))(v6, v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( Instance >= 0 )
          {
            Instance = p_spPopupWindow->ptr_->SetDUIContent(p_spPopupWindow->ptr_, this->_peRoot);
            if ( Instance >= 0 )
            {
              Root = DirectUI::Element::GetRoot(this->_peRoot);
              v12 = element_cast<DirectUI::HWNDElement>(Root);
              if ( v12 )
              {
                Instance = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v12, 0);
              }
              else
              {
                Instance = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindowFactory);
  return (unsigned int)Instance;
}
