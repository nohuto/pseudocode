/*
 * XREFs of ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x180348E38
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803496B0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18019C4BC (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1801A0C7C (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180341254 (-zInternalStart@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall SoftLandingTelemetry::WithdrawCreative::StartActivity(
        SoftLandingTelemetry::WithdrawCreative *this,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  __int64 (*v6)(); // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  int v10; // r10d
  const GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  int v13; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  _BYTE v18[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v19; // [rsp+80h] [rbp+27h]
  int v20; // [rsp+88h] [rbp+2Fh]
  int v21; // [rsp+8Ch] [rbp+33h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v6 = lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v8 = wil::details::static_lazy<SoftLandingLogging>::get(v7, (void (__cdecl *)())v6);
  v9 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x400000000000uLL) )
  {
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v16 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    v21 = 0;
    v19 = &v13;
    v13 = a3;
    v20 = v10;
    v11 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_18049F5E3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SoftLandingTelemetry::WithdrawCreative *)((char *)this + 8));
}
