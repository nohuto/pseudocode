/*
 * XREFs of ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803DA034
 * Callers:
 *     ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803D4380 (-Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Not.c)
 *     ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x1803E1D88 (-_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18001A7CC (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x180219C64 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1803C2CA0 (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

void __fastcall SoftLandingTelemetry::BubbleError::StartActivity(
        SoftLandingTelemetry::BubbleError *this,
        const WCHAR *a2)
{
  __int64 (*v4)(); // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  double *v11; // [rsp+60h] [rbp-48h]
  int v12; // [rsp+68h] [rbp-40h]
  int v13; // [rsp+6Ch] [rbp-3Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-38h]
  int v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+7Ch] [rbp-2Ch]
  _BYTE v17[16]; // [rsp+80h] [rbp-28h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v4 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v6 = wil::details::static_lazy<SoftLandingLogging>::get(v5, (void (__cdecl *)())v4);
  v7 = (const struct _TlgProvider_t *)v6[1];
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x400000000000uLL) )
  {
    v13 = 0;
    v11 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v12 = 8;
    v16 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v15 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
    v8 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_180519A50, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SoftLandingTelemetry::BubbleError *)((char *)this + 8));
}
