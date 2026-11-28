/*
 * XREFs of ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x18031B534
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x180319260 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18031EB1C (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18031F6A4 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 */

void __fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::StartActivity(
        FilePickerTelemetryDesktop::HostedApplicationTerminated *this,
        const WCHAR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  const GUID *v7; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  double *v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+68h] [rbp-40h]
  int v12; // [rsp+6Ch] [rbp-3Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-38h]
  int v14; // [rsp+78h] [rbp-30h]
  int v15; // [rsp+7Ch] [rbp-2Ch]
  _BYTE v16[16]; // [rsp+80h] [rbp-28h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = wil::details::static_lazy<FileExplorerLogging>::get(
         v4,
         lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v6 = *(const struct _TlgProvider_t **)(v5 + 8);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x400000000000uLL) )
  {
    v12 = 0;
    v10 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v11 = 8;
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a2);
    v7 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v6, &unk_180512326, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FilePickerTelemetryDesktop::HostedApplicationTerminated *)((char *)this + 8));
}
