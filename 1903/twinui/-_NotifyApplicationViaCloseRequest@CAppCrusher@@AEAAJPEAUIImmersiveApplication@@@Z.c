/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18012CCF8
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000FE04 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x180129708 (wil--run_when_complete_nothrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManage.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplicationViaCloseRequest(CAppCrusher *this, IImmersiveApplication *pApp)
{
  AgileReferenceOptions v3; // edx
  IUnknown *v4; // r9
  int v5; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+20h] [rbp-20h] BYREF
  CAppCrusher::_NotifyApplicationViaCloseRequest::__l5::<lambda_85233daced2754a7fddcd112f49ee5d9> fnCallback; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> > spCloseRequestOperation; // [rsp+60h] [rbp+20h] BYREF
  AgileGitPtr marshaledAppCrusher; // [rsp+68h] [rbp+28h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&marshaledAppCrusher);
  v5 = AgileGitPtr::Initialize(&marshaledAppCrusher, v3, &GUID_00000000_0000_0000_c000_000000000046, v4);
  if ( v5 >= 0 )
  {
    spApp.ptr_ = pApp;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&spApp);
    fnCallback.marshaledAppCrusher = marshaledAppCrusher;
    if ( marshaledAppCrusher.m_agileRef.ptr_ )
      marshaledAppCrusher.m_agileRef.ptr_->AddRef(marshaledAppCrusher.m_agileRef.ptr_);
    fnCallback.spApp.ptr_ = pApp;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&fnCallback.spApp);
    spCloseRequestOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCloseRequestOperation);
    v5 = pApp->RequestCloseAsync(pApp, &GUID_3843809c_1f21_5d40_a51f_f6963ca8d259, (void **)&spCloseRequestOperation);
    if ( v5 >= 0 )
      v5 = wil::run_when_complete_nothrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9____enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_(
             spCloseRequestOperation.ptr_,
             &fnCallback);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCloseRequestOperation);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fnCallback.spApp);
    CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&fnCallback);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&marshaledAppCrusher);
  return (unsigned int)v5;
}
