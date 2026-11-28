/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18012D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18000FDB4 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsoft@@YAJPEAVCAppCrusherPopup@@P82@EAAJPEAUIPopupWindow@@@ZPEAPEAUIPopupEventHandler@@@Z @ 0x18012D274 (--$WeakReferenceCallback@VCAppCrusherPopup@@UIPopupEventHandler@@PEAUIPopupWindow@@@WRL@Microsof.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012E0BC (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012E2C8 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(
        CAppCrusherPopup *this,
        HWND__ *hwndOwner,
        IImmersiveApplication *pImmApp,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf,
        Geometry::CRect *rc)
{
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IPopupEventHandler> dismissEventHandler; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spDialogFactory; // [rsp+40h] [rbp-40h] BYREF
  __int128 hwnd; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcDock; // [rsp+60h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IAppCrusherPopup>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup> >,
    pImmApp);
  spDialogFactory.ptr_ = 0LL;
  LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CWRLObjectWithSite,IAppCrusherPopup>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CWRLObjectWithSite,IWeakReferenceSource,IAppCrusherPopup>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IAppCrusherPopup>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IWeakReferenceSource,IAppCrusherPopup> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IAppCrusherPopup>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAppCrusherPopup>::IAppCrusherPopup::IInspectable::IUnknown::__vftable) = ptcf;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialogFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spDialogFactory.ptr_);
  if ( Instance >= 0 )
  {
    spDialogFactory.ptr_->SetOptions(spDialogFactory.ptr_, POPUP_OPTIONS_DONT_DISABLE_OWNER);
    rcDock = *rc;
    if ( Geometry::CRect::IsEmpty(&rcDock) )
    {
      dismissEventHandler.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dismissEventHandler);
      if ( pImmApp->GetWindows(
             pImmApp,
             IAGWF_ANY,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             (void **)&dismissEventHandler) >= 0
        && ((int (__fastcall *)(IPopupEventHandler *, __int128 *))dismissEventHandler.ptr_->__vftable[1].QueryInterface)(
             dismissEventHandler.ptr_,
             &hwnd) >= 0
        && GetWindowRect((HWND)hwnd, &rcDock) )
      {
        rcDock.left += (rcDock.right - rcDock.left) / 2;
        rcDock.right = rcDock.left + 1;
        rcDock.top += (rcDock.bottom - rcDock.top) / 2;
        rcDock.bottom = rcDock.top + 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dismissEventHandler);
    }
    spPopupWindow.ptr_ = 0LL;
    ptr = spDialogFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
    Instance = ptr->CreateRelativeFlyout(ptr, hwndOwner, &rcDock, FP_ABOVE, &spPopupWindow.ptr_);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)((char *)this - 40), spPopupWindow.ptr_);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)((char *)this - 40), spPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          DWORD2(hwnd) = 0;
          dismissEventHandler.ptr_ = 0LL;
          *(_QWORD *)&hwnd = CAppCrusherPopup::OnDismiss;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dismissEventHandler);
          Instance = Microsoft::WRL::WeakReferenceCallback<CAppCrusherPopup,IPopupEventHandler,IPopupWindow *>(
                       (CAppCrusherPopup *)((char *)this - 40),
                       &hwnd,
                       &dismissEventHandler.ptr_);
          if ( Instance >= 0 )
          {
            Instance = spPopupWindow.ptr_->put_DismissEvent(spPopupWindow.ptr_, dismissEventHandler.ptr_);
            if ( Instance >= 0 )
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spunkSite,
                (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spPopupWindow);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dismissEventHandler);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPopupWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDialogFactory);
  return (unsigned int)Instance;
}
