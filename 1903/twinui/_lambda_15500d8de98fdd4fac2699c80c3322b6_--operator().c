/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x18012A08C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::Run @ 0x18012C150 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180010900 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180010998 (--1-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180010A10 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012922C (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z @ 0x180129304 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Det.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z @ 0x18012C380 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012C49C (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 */

unsigned int __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()(AgileGitPtr *this)
{
  IAgileReference *ptr; // rax
  unsigned int *v3; // r14
  bool v4; // r8
  unsigned int v5; // edx
  IAgileReference *v6; // rbx
  HRESULT v7; // ebx
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs> spArgs; // [rsp+48h] [rbp-C0h] BYREF
  CRPCTimeout timeout; // [rsp+50h] [rbp-B8h] BYREF
  AppCloseTelemetry::ShellConfirmCloseRequest activity; // [rsp+70h] [rbp-98h] BYREF

  ptr = this[1].m_agileRef.ptr_;
  *(_QWORD *)&timeout._dwThreadId = 0LL;
  spArgs.ptr_ = (CAppCrusherCloseRequestedEventArgs *)ptr;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&timeout);
  v3 = (unsigned int *)&this[3].m_agileRef.ptr_ + 1;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
              (CAppCrusherCloseRequestedEventArgs **)&timeout,
              (bool *)&this[3].m_agileRef.ptr_ + 1,
              (IImmersiveApplication **)&spArgs,
              (unsigned int *)&this[3].m_agileRef.ptr_ + 1) >= 0 )
  {
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)&timeout._hrCancelEnabled, 0x7D0u);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "ShellConfirmCloseRequest",
      v4);
    v5 = *v3;
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    AppCloseTelemetry::ShellConfirmCloseRequest::StartActivity(
      (AppCloseTelemetry::ShellConfirmCloseRequest *)&activity.m_callbackHolder,
      v5);
    spArgs.ptr_ = 0LL;
    v6 = this[2].m_agileRef.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spArgs);
    v7 = ((__int64 (__fastcall *)(IAgileReference *, __int64))v6->__vftable[4].AddRef)(v6, 1LL);
    if ( v7 >= 0 )
    {
      if ( BYTE1(this[3].m_agileRef.ptr_) )
        CoAllowSetForegroundWindow(spArgs.ptr_, 0LL);
      v7 = ((__int64 (__fastcall *)(CAppCrusherCloseRequestedEventArgs *, _QWORD, _QWORD))spArgs.ptr_->Switch)(
             spArgs.ptr_,
             *(_QWORD *)&timeout._dwThreadId,
             *v3);
    }
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spArgs);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&timeout._hrCancelEnabled);
    if ( v7 < 0 && LOBYTE(this[3].m_agileRef.ptr_) )
    {
      spArgs.ptr_ = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(
                  this,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusher> >)&spArgs) >= 0 )
        ((void (__fastcall *)(CAppCrusherCloseRequestedEventArgs *, IAgileReference *, __int64))spArgs.ptr_->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICloseRequestedArgsPrivate,Microsoft::WRL::FtmBase>)(
          spArgs.ptr_,
          this[2].m_agileRef.ptr_,
          8LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spArgs);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&timeout);
}
