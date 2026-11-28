/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800745C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x180074704 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800748AC (-Stop@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?zInternalStart@?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180074948 (-zInternalStart@-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x1800749B4 (-get@-$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AX.c)
 *     ??0?$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180074A68 (--0-$ActivityBase@VMSAWindowManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(MsaWindowManagerImpl *this, struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  const GUID *v10; // rax
  UINT32 cData; // edx
  __int64 v12; // rdx
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  void **v15; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-A8h] BYREF
  int v17; // [rsp+78h] [rbp-90h]
  __int64 v18; // [rsp+88h] [rbp-80h]
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  double *v20; // [rsp+1B8h] [rbp+B0h]
  int v21; // [rsp+1C0h] [rbp+B8h]
  int v22; // [rsp+1C4h] [rbp+BCh]
  _QWORD *v23; // [rsp+1C8h] [rbp+C0h]
  int v24; // [rsp+1D0h] [rbp+C8h]
  int v25; // [rsp+1D4h] [rbp+CCh]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v14[1] = -2LL;
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v15);
  v15 = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v15);
  v5 = wil::details::static_lazy<MSAWindowManagerLogging>::get(
         v4,
         lambda_ee38b9d7056d0b273ce2b9b483012c24_::_lambda_invoker_cdecl_);
  v6 = *(const struct _TlgProvider_t **)(v5 + 8);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x200000000000uLL) )
  {
    v20 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = 8;
    v22 = 0;
    LODWORD(v14[0]) = GetCurrentThreadId();
    v23 = v14;
    v24 = 4;
    v25 = 0;
    v10 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v15);
    TlgWrite(v6, &unk_180506C4D, (LPCGUID)(v18 + 8), v10, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v17 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &unk_1804C5518,
         &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
         &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 52LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v13 + 64LL))(
         v13,
         ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 40) >> 64),
         (char *)this + 120);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 53LL;
    goto LABEL_12;
  }
  wil::ActivityBase<MSAWindowManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v15);
  v8 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)&v15);
  return v8;
}
