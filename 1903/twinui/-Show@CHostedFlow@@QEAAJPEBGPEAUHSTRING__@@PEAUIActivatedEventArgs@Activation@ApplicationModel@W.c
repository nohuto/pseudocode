/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011B42C
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18011A9C0 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180119CCC (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180119D10 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x180119DF4 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18011B9B0 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const wchar_t *pszAppUserModelId,
        HSTRING hstrActionName,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *pActivationInfo)
{
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  FLYOUT_PLACEMENT v11; // eax
  __int64 v12; // r8
  AgileReferenceOptions v13; // edx
  IImmersiveWindowManager *v14; // rdi
  IImmersiveWindowManager_vtbl *v15; // rbx
  PCWSTR StringRawBuffer; // rax
  Microsoft::WRL::WeakRef *v17; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> iHeight; // [rsp+40h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spTargetPopupWindow; // [rsp+48h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> iWidth; // [rsp+50h] [rbp-71h] BYREF
  DEVICE_SCALE_FACTOR scale; // [rsp+58h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spWindowFactory; // [rsp+60h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<IDuiElementProvider> spElementProvider; // [rsp+68h] [rbp-59h] BYREF
  DirectUI::Element *pElement; // [rsp+70h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiAppItem; // [rsp+78h] [rbp-49h] BYREF
  Windows::UI::Popups::Placement placement; // [rsp+80h] [rbp-41h] BYREF
  HWND phwnd; // [rsp+88h] [rbp-39h] BYREF
  HWND__ *hwnd; // [rsp+90h] [rbp-31h] BYREF
  Windows::Foundation::Rect rcSelectionRect; // [rsp+98h] [rbp-29h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+A8h] [rbp-19h] BYREF
  tagRECT rcView; // [rsp+B8h] [rbp-9h] BYREF

  Instance = AgileGitPtr::Initialize(
               &this->_gpActivationInfo,
               (AgileReferenceOptions)pszAppUserModelId,
               &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
               pActivationInfo);
  if ( Instance >= 0 )
  {
    spWindowFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowFactory);
    Instance = CoCreateInstance(
                 &CLSID_PopupWindowFactory,
                 0LL,
                 1u,
                 &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                 (LPVOID *)&spWindowFactory.ptr_);
    if ( Instance >= 0 )
    {
      Instance = spWindowFactory.ptr_->SetOptions(spWindowFactory.ptr_, POPUP_OPTIONS_LIGHT_DISMISS_IHM);
      if ( Instance >= 0 )
      {
        spsiAppItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppItem);
        Instance = SHCreateItemInKnownFolder(
                     &FOLDERID_AppsFolder,
                     0x4000u,
                     pszAppUserModelId,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     (void **)&spsiAppItem.ptr_);
        if ( Instance >= 0 )
        {
          Instance = pActivationInfo->get_SelectionRect(pActivationInfo, &rcSelectionRect);
          if ( Instance >= 0 )
          {
            Instance = pActivationInfo->get_WindowPlacement(pActivationInfo, &placement);
            if ( Instance >= 0 )
            {
              Instance = IUnknown_GetWindow(pActivationInfo, &hwnd);
              if ( Instance >= 0 )
              {
                ptr = spWindowFactory.ptr_;
                spTargetPopupWindow.ptr_ = 0LL;
                rcView.left = (int)rcSelectionRect.X;
                rcView.top = (int)rcSelectionRect.Y;
                rcView.right = (int)(float)(rcSelectionRect.Width + rcSelectionRect.X);
                rcView.bottom = (int)(float)(rcSelectionRect.Height + rcSelectionRect.Y);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupWindow);
                v11 = WinRtPlacementToFlyoutPlacement(placement);
                Instance = (*(__int64 (__fastcall **)(IPopupWindowFactory *, HWND__ *, tagRECT *, _QWORD, IShellItem2 *, Microsoft::WRL::ComPtr<IPopupWindow> *))(v12 + 56))(
                             ptr,
                             hwnd,
                             &rcView,
                             (unsigned int)v11,
                             spsiAppItem.ptr_,
                             &spTargetPopupWindow);
                if ( Instance >= 0 )
                {
                  Instance = AgileGitPtr::Initialize(
                               &this->_gpTargetPopupBase,
                               v13,
                               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                               spTargetPopupWindow.ptr_);
                  if ( Instance >= 0 )
                  {
                    Instance = pActivationInfo->OnWindowCreated(
                                 pActivationInfo,
                                 (Windows::ApplicationModel::Actions::IHostedFlyoutOperation *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider> & -(__int64)(this != 0LL)));
                    if ( Instance >= 0 )
                    {
                      Instance = IUnknown_GetWindow(spTargetPopupWindow.ptr_, &phwnd);
                      if ( Instance >= 0 )
                      {
                        iHeight.ptr_ = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&iHeight);
                        Instance = CoCreateInstance(
                                     &CLSID_HostedApplicationActivationManager,
                                     0LL,
                                     1u,
                                     &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                     (LPVOID *)&iHeight.ptr_);
                        if ( Instance >= 0 )
                        {
                          Instance = ((__int64 (__fastcall *)(IImmersiveWindowManager *, GUID *, HWND, __int64, int))iHeight.ptr_->GetMobodyApplication)(
                                       iHeight.ptr_,
                                       &GUID_NULL,
                                       phwnd,
                                       2LL,
                                       0x1000000);
                          if ( Instance >= 0 )
                          {
                            GetWindowRect(phwnd, (LPRECT)&wpThis);
                            iWidth.ptr_ = 0LL;
                            IUnknown_SetSite(
                              iHeight.ptr_,
                              &this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>);
                            v14 = iHeight.ptr_;
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&iWidth);
                            v15 = v14->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(hstrActionName, 0LL);
                            Instance = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, Microsoft::WRL::WeakRef *, const wchar_t *, PCWSTR, Windows::ApplicationModel::Activation::IActivatedEventArgs *, Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *))v15[1].QueryInterface)(
                                         v14,
                                         0LL,
                                         &wpThis,
                                         pszAppUserModelId,
                                         StringRawBuffer,
                                         pActivatedEventArgs,
                                         &iWidth);
                            IUnknown_SetSite(iHeight.ptr_, 0LL);
                            if ( Instance >= 0 )
                              Instance = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                           &iWidth,
                                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> >)&this->_spBridgeWindow);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&iWidth);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&iHeight);
                        if ( Instance >= 0 )
                        {
                          wpThis.ptr_ = 0LL;
                          spElementProvider.ptr_ = (IDuiElementProvider *)&wpThis;
                          v17 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spElementProvider);
                          Instance = Microsoft::WRL::AsWeak<CHostedFlow>(this, v17);
                          if ( Instance >= 0 )
                          {
                            Instance = this->_spBridgeWindow.ptr_->SetEventSink(this->_spBridgeWindow.ptr_, wpThis.ptr_);
                            if ( Instance >= 0 )
                            {
                              spElementProvider.ptr_ = 0LL;
                              Instance = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                           &this->_spBridgeWindow,
                                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDuiElementProvider> >)&spElementProvider);
                              if ( Instance >= 0 )
                              {
                                pElement = 0LL;
                                Instance = spElementProvider.ptr_->GetElement(spElementProvider.ptr_, &pElement);
                                if ( Instance >= 0 )
                                {
                                  Instance = pActivationInfo->GetWindowSize(
                                               pActivationInfo,
                                               (int *)&iWidth,
                                               (int *)&iHeight);
                                  if ( Instance >= 0 )
                                  {
                                    Instance = GetScaleFactorForWindow(phwnd, &scale);
                                    if ( Instance >= 0 )
                                    {
                                      Instance = DirectUI::Element::SetWidth(
                                                   pElement,
                                                   LODWORD(iWidth.ptr_) * scale / 100);
                                      if ( Instance >= 0 )
                                      {
                                        Instance = DirectUI::Element::SetHeight(
                                                     pElement,
                                                     LODWORD(iHeight.ptr_) * scale / 100);
                                        if ( Instance >= 0 )
                                        {
                                          Instance = spTargetPopupWindow.ptr_->SetDUIContent(
                                                       spTargetPopupWindow.ptr_,
                                                       pElement);
                                          if ( Instance >= 0 )
                                          {
                                            Instance = spTargetPopupWindow.ptr_->Show(spTargetPopupWindow.ptr_);
                                            if ( Instance >= 0 )
                                            {
                                              IUnknown_SetSite(this->_spBridgeWindow.ptr_, spTargetPopupWindow.ptr_);
                                              this->_spBridgeWindow.ptr_->ShowApplication(
                                                this->_spBridgeWindow.ptr_,
                                                ATT_FADE,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElementProvider);
                            }
                          }
                          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpThis);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetPopupWindow);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiAppItem);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWindowFactory);
  }
  return (unsigned int)Instance;
}
