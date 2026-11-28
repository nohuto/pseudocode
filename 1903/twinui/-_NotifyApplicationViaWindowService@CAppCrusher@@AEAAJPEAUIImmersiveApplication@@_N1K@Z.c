/*
 * XREFs of ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012CDF0
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000FE04 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010084 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___ @ 0x180129550 (Windows--Internal--ComTaskPool--QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x1801297D4 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--_lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x180129E20 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--__lambda_15500d8de98fdd4fac2699c80c3322b6_.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplicationViaWindowService(
        CAppCrusher *this,
        IImmersiveApplication *pApp,
        bool fShouldClose,
        bool fShouldTransferForeground,
        unsigned int telemetryCookie)
{
  int ViewForApplication; // ebx
  AgileReferenceOptions v8; // edx
  CAppCrusher::_NotifyApplicationViaWindowService::__l8::<lambda_15500d8de98fdd4fac2699c80c3322b6> *v9; // rax
  Windows::Internal::TaskApartment v10; // ecx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+40h] [rbp-30h] BYREF
  AgileGitPtr marshaledAppCrusher; // [rsp+48h] [rbp-28h] BYREF
  AgileGitPtr v14; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+90h] [rbp+20h] BYREF
  bool v16; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+38h] BYREF

  LOBYTE(v17) = fShouldTransferForeground;
  v16 = fShouldClose;
  spView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(this->_spunkSite.ptr_, pApp, &spView.ptr_);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&marshaledAppCrusher);
    ViewForApplication = AgileGitPtr::Initialize(
                           &marshaledAppCrusher,
                           v8,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           this);
    if ( ViewForApplication >= 0 )
    {
      spApp.ptr_ = pApp;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&spApp);
      lambda_15500d8de98fdd4fac2699c80c3322b6_::_lambda_15500d8de98fdd4fac2699c80c3322b6_(
        &v14,
        (const Microsoft::WRL::ComPtr<IApplicationView> *)&marshaledAppCrusher,
        (const Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spView,
        (const AgileGitPtr *)&spApp,
        &v16,
        (const bool *)&v17,
        &telemetryCookie);
      ViewForApplication = Windows::Internal::ComTaskPool::QueueTask__lambda_15500d8de98fdd4fac2699c80c3322b6___(
                             v10,
                             v9);
      lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_((__int64)&v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    }
    CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&marshaledAppCrusher);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  return (unsigned int)ViewForApplication;
}
