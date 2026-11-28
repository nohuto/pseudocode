/*
 * XREFs of ??$?0AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@CreatePerMonitorComponents@MonitorManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@Z @ 0x180050710
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x18002D9C0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ??0?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004A924 (--0-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004B64C (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x18004B6B8 (-get@-$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

__int64 __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::CreatePerMonitorComponents(
        __int64 a1,
        __int64 a2,
        int *a3,
        __int64 *a4,
        __int64 a5,
        char *a6)
{
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rbx
  const GUID *v14; // rax
  char v15; // [rsp+30h] [rbp-99h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-91h] BYREF
  int v17; // [rsp+40h] [rbp-89h] BYREF
  __int64 v18; // [rsp+48h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+78h] [rbp-51h]
  int *v22; // [rsp+80h] [rbp-49h]
  __int64 v23; // [rsp+88h] [rbp-41h]
  __int64 *v24; // [rsp+90h] [rbp-39h]
  __int64 v25; // [rsp+98h] [rbp-31h]
  __int64 v26; // [rsp+A0h] [rbp-29h]
  __int64 v27; // [rsp+A8h] [rbp-21h]
  __int64 v28; // [rsp+B0h] [rbp-19h]
  __int64 v29; // [rsp+B8h] [rbp-11h]
  __int64 v30; // [rsp+C0h] [rbp-9h]
  __int64 v31; // [rsp+C8h] [rbp-1h]
  __int64 v32; // [rsp+D0h] [rbp+7h]
  __int64 v33; // [rsp+D8h] [rbp+Fh]
  char *v34; // [rsp+E0h] [rbp+17h]
  __int64 v35; // [rsp+E8h] [rbp+1Fh]

  wil::ActivityBase<MonitorManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MonitorManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)a1,
    (__int64)"CreatePerMonitorComponents");
  *(_QWORD *)a1 = &MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  v9 = *a4;
  v10 = *a3;
  v15 = *a6;
  v17 = v10;
  wil::ActivityBase<MonitorManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v12 = (const struct _TlgProvider_t *)wil::details::static_lazy<MonitorManagerLogging>::get(
                                         v11,
                                         (void (__cdecl *)())lambda_20f2a82e85f233a886e7ba6ba9664aba_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v12 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v22 = &v17;
    v24 = &v18;
    v28 = a5 + 4;
    v30 = a5 + 4;
    v32 = a5 + 12;
    v34 = &v15;
    v21 = 4LL;
    v23 = 4LL;
    v18 = v9;
    v25 = 8LL;
    v26 = a5;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 1LL;
    v14 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v12, &unk_1804E76B1, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v14, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  return a1;
}
