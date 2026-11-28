/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x1802A8AB8
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x1802A95BC (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18011A118 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A76C4 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        DirectUI::Element *peDialogMain,
        IPopupWindow **ppPopupWindow)
{
  int v6; // edi
  HRESULT Instance; // ebx
  LSAM_DOCK_LOCATION dock; // ecx
  HWND__ *hwndOwner; // rdx
  int v10; // eax
  unsigned int v11; // edx
  CLauncherSettings *v12; // rcx
  __int32 v13; // ecx
  __int32 v14; // ecx
  __int32 v15; // ecx
  int ScaleFactorForPart; // edi
  IPopupEventHandler *v17; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v18; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v19; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v20; // xmm1_8
  IPopupWindow *v21; // rcx
  __int128 ptLocation; // [rsp+30h] [rbp-30h] OVERLAPPED BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-20h]
  IPopupWindow *pPopupWindow; // [rsp+A0h] [rbp+40h] BYREF
  IPopupWindowFactory *pFlyoutPopupFactory; // [rsp+A8h] [rbp+48h] BYREF

  *ppPopupWindow = 0LL;
  v6 = 1;
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&pFlyoutPopupFactory);
  if ( Instance >= 0 )
  {
    Instance = pFlyoutPopupFactory->SetAnimationDirection(pFlyoutPopupFactory, FAD_ANIMATE_UP);
    if ( Instance >= 0 )
    {
      dock = this->_dock;
      if ( dock )
      {
        v13 = dock - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v10 = pFlyoutPopupFactory->CreateRelativeFlyout(
                pFlyoutPopupFactory,
                this->_hwndOwner,
                &this->_rectLocation,
                (FLYOUT_PLACEMENT)v6,
                &pPopupWindow);
      }
      else
      {
        hwndOwner = this->_hwndOwner;
        *(_QWORD *)&ptLocation = *(_QWORD *)&this->_rectLocation.left;
        v10 = pFlyoutPopupFactory->CreateExplicitlyPositionedFlyout(
                pFlyoutPopupFactory,
                hwndOwner,
                (const tagPOINT *)&ptLocation,
                &pPopupWindow);
      }
      Instance = v10;
      if ( v10 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v12, v11);
        Instance = pPopupWindow->put_Height(pPopupWindow, 339 * ScaleFactorForPart / 100);
        if ( Instance >= 0 )
        {
          Instance = pPopupWindow->put_Width(pPopupWindow, 344 * ScaleFactorForPart / 100);
          if ( Instance >= 0 )
          {
            Instance = pPopupWindow->put_Title(pPopupWindow, this->_szFlyoutTitle);
            if ( Instance >= 0 )
            {
              DWORD2(ptLocation) = 0;
              *(_QWORD *)&ptLocation = CLockScreenApplicationFlyout::_OnDismissCommand;
              v17 = 0LL;
              *(_QWORD *)v24 = this;
              *(_OWORD *)&v24[8] = ptLocation;
              v18 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
              v19 = v18;
              if ( v18 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v18);
                v17 = v19;
                v20 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl **)&v24[16];
                v19[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)v24;
                v19->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_4c63e7e943b49b37e272b240030c1109___1_IPopupWindow___::_vftable_;
                v19[2].__vftable = v20;
              }
              *(_QWORD *)&ptLocation = v17;
              Instance = pPopupWindow->put_DismissEvent(pPopupWindow, v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptLocation);
              if ( Instance >= 0 )
              {
                Instance = pPopupWindow->SetDUIContent(pPopupWindow, peDialogMain);
                if ( Instance >= 0 )
                {
                  v21 = pPopupWindow;
                  *ppPopupWindow = pPopupWindow;
                  v21->AddRef(v21);
                }
              }
            }
          }
        }
        pPopupWindow->Release(pPopupWindow);
      }
    }
    pFlyoutPopupFactory->Release(pFlyoutPopupFactory);
  }
  return (unsigned int)Instance;
}
