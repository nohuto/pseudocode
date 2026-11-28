/*
 * XREFs of ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBG@Z @ 0x180173A64
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180175D98 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003AC98 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180116468 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801789EC (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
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
  RTL_SRWLOCK *v12[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  double *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  RTL_SRWLOCK **v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  _BYTE v20[16]; // [rsp+80h] [rbp+27h] BYREF

  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    v12);
  v4 = *((_QWORD *)this + 6);
  v6 = wil::details::static_lazy<AutoplayUILogging>::get(
         v5,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v6 + 8), 5u, 0x400000000000uLL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  else
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
  }
  *(_DWORD *)v4 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v12);
  v8 = wil::details::static_lazy<AutoplayUILogging>::get(
         v7,
         lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  v9 = *(const struct _TlgProvider_t **)(v8 + 8);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL) )
  {
    v16 = 0;
    v14 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v15 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v19 = 0;
    LODWORD(v12[0]) = CurrentThreadId;
    v18 = 4;
    v17 = v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    v11 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_1804F905B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 8));
}
