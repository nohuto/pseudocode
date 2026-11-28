/*
 * XREFs of ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B6ED4
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B5FEC (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089818 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18008B4B8 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180172FE4 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___ @ 0x1803B5E6C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___--CTaskW.c)
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEAPEAV4@@Z @ 0x1803B5F50 (--$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803B6190 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1803B6190.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x1803B6430 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B6568 (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B711C (-StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall WinRTInAppBackHandler::RuntimeClassInitialize(
        WinRTInAppBackHandler *this,
        IApplicationView *view,
        IInAppBackHandlerNotifications *notification)
{
  HRESULT inited; // eax
  bool v7; // r8
  HRESULT v8; // ebx
  HRESULT v9; // eax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<WinRTInAppBackHandler::AsyncCallResult> result; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> applicationView; // [rsp+38h] [rbp-C8h] BYREF
  WinRTInAppBackHandler::RuntimeClassInitialize::__l18::<lambda_82ff5c0de56be9a203c7c0f87bfa8e01> v17; // [rsp+40h] [rbp-C0h] BYREF
  BackTelemetry::InAppBackInvocation activity; // [rsp+50h] [rbp-B0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> v19; // [rsp+190h] [rbp+90h] BYREF
  void *retaddr; // [rsp+308h] [rbp+208h]

  v17.applicationView.ptr_ = view;
  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  v8 = inited;
  if ( inited >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "InAppBackInvocation",
      v7);
    activity.__vftable = (BackTelemetry::InAppBackInvocation_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
    BackTelemetry::InAppBackInvocation::StartActivity(&activity, view);
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      &this->m_notification,
      notification);
    result.ptr_ = 0LL;
    applicationView.ptr_ = (IApplicationView *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler::AsyncCallResult,WinRTInAppBackHandler::AsyncCallResult,IApplicationView * &,WinRTInAppBackHandler *>(
           &result.ptr_,
           &v17.applicationView.ptr_,
           (IInAppBackHandlerNotifications **)&applicationView);
    v8 = v9;
    if ( v9 >= 0 )
    {
      applicationView.ptr_ = view;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&applicationView);
      v17.applicationView.ptr_ = view;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v17);
      v17.result = result;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v17.result);
      v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
      v11 = 0LL;
      if ( v10 )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_____lambda_82ff5c0de56be9a203c7c0f87bfa8e01___(
          v10,
          &v17);
        v11 = v12;
      }
      CurrentThreadId = GetCurrentThreadId();
      v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17.result);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17);
      if ( v8 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          &v19,
          &activity,
          0);
        v19.__vftable = (wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
        BackTelemetry::InAppBackInvocation::operator=(&this->m_activity, (BackTelemetry::InAppBackInvocation *)&v19);
        BackTelemetry::InAppBackInvocation::~InAppBackInvocation((BackTelemetry::InAppBackInvocation *)&v19);
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x5Du,
          "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationView);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x52u,
        "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
    BackTelemetry::InAppBackInvocation::~InAppBackInvocation(&activity);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Cu,
      "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      inited);
  }
  return (unsigned int)v8;
}
