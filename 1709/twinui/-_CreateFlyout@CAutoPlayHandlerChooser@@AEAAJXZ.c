/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801BCD0C
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1801BD7C4 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180169C7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801B9520 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x1801BC7C0 (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupWindow> *p_spPopupWindow; // r14
  IPopupWindow *v6; // r15
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v7; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v8; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v9; // rbx
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v11; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v13; // [rsp+30h] [rbp-28h]
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spPopupWindowFactory; // [rsp+68h] [rbp+10h] BYREF
  tagPOINT ptTopLeft; // [rsp+70h] [rbp+18h] BYREF

  spPopupWindowFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindowFactory);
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
        Instance = ptr->CreateExplicitlyPositionedFlyout(ptr, 0LL, &ptTopLeft, &this->_spPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          v6 = p_spPopupWindow->ptr_;
          v7 = 0LL;
          v13.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
          *(_QWORD *)&v13.gap8 = CAutoPlayHandlerChooser::OnDismiss;
          v8 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x20uLL, &std::nothrow);
          v9 = v8;
          if ( v8 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v8);
            v7 = v9;
            v9->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_097a1e9e5d19af8c2c20df8bf9fc63fc___1_IPopupWindow_____ptr64_::_vftable_;
            v9[1] = v13;
          }
          Instance = v6->put_DismissEvent(v6, v7);
          if ( v7 )
            v7->Release(v7);
          if ( Instance >= 0 )
          {
            Instance = p_spPopupWindow->ptr_->SetDUIContent(p_spPopupWindow->ptr_, this->_peRoot);
            if ( Instance >= 0 )
            {
              Root = DirectUI::Element::GetRoot(this->_peRoot);
              v11 = element_cast<DirectUI::HWNDElement>(Root);
              if ( v11 )
              {
                Instance = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v11, 0);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindowFactory);
  return (unsigned int)Instance;
}
