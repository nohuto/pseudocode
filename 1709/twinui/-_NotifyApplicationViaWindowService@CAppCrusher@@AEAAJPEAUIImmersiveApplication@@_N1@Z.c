/*
 * XREFs of ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x1801798E4
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800132A0 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180014BA4 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___ @ 0x180177AD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::_lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x180177D04 (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--_lambda_6bf554f39e2a1818d5a4a83613f4d705_.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_ @ 0x180178064 (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--__lambda_6bf554f39e2a1818d5a4a83613f4d705_.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplicationViaWindowService(
        CAppCrusher *this,
        IImmersiveApplication *pApp,
        bool fShouldClose,
        bool fShouldTransferForeground)
{
  int ViewForApplication; // ebx
  __int64 v7; // rdx
  CAppCrusher::_NotifyApplicationViaWindowService::__l8::<lambda_6bf554f39e2a1818d5a4a83613f4d705> *v8; // rax
  Windows::Internal::TaskApartment v9; // ecx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-30h] BYREF
  AgileGitPtr marshaledAppCrusher; // [rsp+38h] [rbp-28h] BYREF
  AgileGitPtr v13; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+80h] [rbp+20h] BYREF
  bool v15; // [rsp+90h] [rbp+30h] BYREF
  bool v16; // [rsp+98h] [rbp+38h] BYREF

  v16 = fShouldTransferForeground;
  v15 = fShouldClose;
  spView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(this->_spunkSite.ptr_, pApp, &spView.ptr_);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&marshaledAppCrusher);
    ViewForApplication = AgileGitPtr::Initialize(
                           &marshaledAppCrusher,
                           v7,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           this);
    if ( ViewForApplication >= 0 )
    {
      spApp.ptr_ = pApp;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spApp);
      lambda_6bf554f39e2a1818d5a4a83613f4d705_::_lambda_6bf554f39e2a1818d5a4a83613f4d705_(
        &v13,
        (const Microsoft::WRL::ComPtr<IApplicationView> *)&marshaledAppCrusher,
        (const Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spView,
        (const AgileGitPtr *)&spApp,
        &v15,
        &v16);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask__lambda_6bf554f39e2a1818d5a4a83613f4d705___(v9, v8);
      lambda_6bf554f39e2a1818d5a4a83613f4d705_::__lambda_6bf554f39e2a1818d5a4a83613f4d705_((__int64)&v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    }
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&marshaledAppCrusher);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  return (unsigned int)ViewForApplication;
}
