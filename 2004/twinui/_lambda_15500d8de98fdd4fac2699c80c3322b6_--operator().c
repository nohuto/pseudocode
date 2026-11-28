/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180129EA4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::Run @ 0x18012BFA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001A858 (--0-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001A900 (--1-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001A984 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800ADFB0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AE3A4 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180128E90 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z @ 0x180128F4C (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Det.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B344 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z @ 0x18012C1D0 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012C288 (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 */

__int64 __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()(Microsoft::WRL::AgileRef *this)
{
  IUnknown *v1; // rax
  unsigned int *v3; // r14
  unsigned int v4; // edx
  __int64 v5; // rbx
  int v6; // ebx
  IUnknown *pUnk; // [rsp+48h] [rbp-C0h] BYREF
  CAppCrusherCloseRequestedEventArgs *v9; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD Parameter[4]; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+78h] [rbp-90h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  v9 = 0LL;
  pUnk = v1;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v9);
  v3 = (unsigned int *)((char *)this + 28);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
              &v9,
              (_BYTE *)this + 25,
              (__int64 *)&pUnk,
              (int *)this + 7) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x7D0u);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"ShellConfirmCloseRequest");
    v4 = *v3;
    v11[0] = (volatile signed __int32 *)&AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    AppCloseTelemetry::ShellConfirmCloseRequest::StartActivity((AppCloseTelemetry::ShellConfirmCloseRequest *)v11, v4);
    pUnk = 0LL;
    v5 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 136LL))(v5, 1LL);
    if ( v6 >= 0 )
    {
      if ( *((_BYTE *)this + 25) )
        CoAllowSetForegroundWindow(pUnk, 0LL);
      v6 = ((__int64 (__fastcall *)(IUnknown *, CAppCrusherCloseRequestedEventArgs *, _QWORD))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             v9,
             *v3);
    }
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      (unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v11[0] = (volatile signed __int32 *)&AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v11);
    wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 < 0 && *((_BYTE *)this + 24) )
    {
      pUnk = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(this, (void **)&pUnk) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->__vftable[1].AddRef)(pUnk, *((_QWORD *)this + 2), 8LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v9);
}
