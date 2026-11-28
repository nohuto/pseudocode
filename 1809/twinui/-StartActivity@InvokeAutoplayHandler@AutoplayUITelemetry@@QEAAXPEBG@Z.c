/*
 * XREFs of ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x1801591B4
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x18015B238 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x180044178 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?LockExclusive@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800F3608 (-LockExclusive@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x18015DE7C (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const WCHAR *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  UINT32 cData; // r10d
  RTL_SRWLOCK *v13[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  RTL_SRWLOCK **v15; // [rsp+60h] [rbp-38h]
  int v16; // [rsp+68h] [rbp-30h]
  int v17; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v18[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    v13);
  v4 = *((_QWORD *)this + 6);
  v6 = wil::details::static_lazy<AutoplayUILogging>::get(
         v5,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v6 + 8), 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  *(_DWORD *)v4 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v13);
  v8 = wil::details::static_lazy<AutoplayUILogging>::get(
         v7,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  v9 = *(const struct _TlgProvider_t **)(v8 + 8);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v17 = 0;
    LODWORD(v13[0]) = CurrentThreadId;
    v16 = 4;
    v15 = v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    v11 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_1804DB44B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 8));
}
