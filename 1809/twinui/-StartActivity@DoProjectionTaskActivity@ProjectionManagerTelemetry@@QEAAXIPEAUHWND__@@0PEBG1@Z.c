/*
 * XREFs of ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18033A748
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180339430 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007F90 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18004DE24 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x180339D94 (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::DoProjectionTaskActivity *this,
        int a2,
        HWND a3,
        HWND a4,
        const WCHAR *pwsz,
        const WCHAR *a6)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  const unsigned __int16 *TaskName; // rax
  const GUID *v14; // rax
  __int64 cData; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-99h] BYREF
  HWND v17; // [rsp+38h] [rbp-91h] BYREF
  HWND v18; // [rsp+40h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+78h] [rbp-51h]
  _BYTE v22[16]; // [rsp+80h] [rbp-49h] BYREF
  HWND *v23; // [rsp+90h] [rbp-39h]
  __int64 v24; // [rsp+98h] [rbp-31h]
  HWND *v25; // [rsp+A0h] [rbp-29h]
  __int64 v26; // [rsp+A8h] [rbp-21h]
  _BYTE v27[16]; // [rsp+B0h] [rbp-19h] BYREF
  _BYTE v28[16]; // [rsp+C0h] [rbp-9h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL) )
  {
    v21 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    TaskName = ProjectionManagerTelemetry::GetTaskName(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, (LPCWSTR)TaskName);
    v17 = a3;
    v23 = &v17;
    v18 = a4;
    v25 = &v18;
    v24 = 8LL;
    v26 = 8LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, a6);
    v14 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_1804F35BD, (LPCGUID)(cData + *((_QWORD *)this + 6)), v14, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::DoProjectionTaskActivity *)((char *)this + 8));
}
