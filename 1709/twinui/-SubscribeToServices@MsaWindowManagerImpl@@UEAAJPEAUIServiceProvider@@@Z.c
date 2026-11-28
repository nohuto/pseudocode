/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A30E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x180053010 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A33AC (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??$?0$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800A35F8 (--$-0$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800A3690 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(
        MsaWindowManagerImpl *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // eax
  unsigned int v5; // ebx
  IMultitaskingViewVisibilityNotification *v6; // rdx
  unsigned int *v7; // r8
  HRESULT (__fastcall *Register)(IImmersiveAppCrusherNotificationService *, IImmersiveAppCrusherNotification *, unsigned int *); // rax
  int v9; // eax
  HRESULT v10; // edx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IImmersiveAppCrusherNotificationService> appCrusher; // [rsp+30h] [rbp-168h] BYREF
  __int64 v15; // [rsp+38h] [rbp-160h]
  MSAWindowManagerTelemetry::SubscribeToServicesActivity subscribeActivity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v15 = -2LL;
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::SubscribeToServicesActivity(
    &subscribeActivity,
    (wistd::integral_constant<char,0>)pServiceProvider);
  appCrusher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCrusher);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_AppCrusher,
         &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
         (void **)&appCrusher);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = v4;
    v13 = 52;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      v12);
    goto LABEL_6;
  }
  v6 = (IMultitaskingViewVisibilityNotification *)((unsigned __int64)&this->_rgPublish & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_cs.cs_.LockCount >> 64));
  v7 = (unsigned int *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveAppCrusherNotification,IMsaWindowManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMsaWindowManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8;
  Register = appCrusher.ptr_->Register;
  if ( (char *)Register == (char *)MultitaskingViewVisibilityService::Register )
    v9 = MultitaskingViewVisibilityService::Register((MultitaskingViewVisibilityService *)appCrusher.ptr_, v6, v7);
  else
    v9 = Register(appCrusher.ptr_, (IImmersiveAppCrusherNotification *)v6, v7);
  v5 = v9;
  if ( v9 < 0 )
  {
    v12 = v9;
    v13 = 53;
    goto LABEL_10;
  }
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &subscribeActivity,
    v10);
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCrusher);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(&subscribeActivity);
  return v5;
}
