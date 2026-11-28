/*
 * XREFs of ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x18004B6B8
 * Callers:
 *     ?StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ @ 0x18004B588 (-StartActivity@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004B64C (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x18004B840 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ??1?$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18004BD60 (--1-$ActivityData@VMonitorManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ??$?0AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@CreatePerMonitorComponents@MonitorManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@Z @ 0x180050710 (--$-0AEBKAEBQEAUHMONITOR__@@AEBUtagRECT@@AEA_N@CreatePerMonitorComponents@MonitorManagerTelemetr.c)
 *     ?Stop@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180091BA0 (-Stop@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ @ 0x180092C70 (-StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802BAF40 (-NotifyFailure@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ @ 0x1802BB9D0 (-StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<MonitorManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`MonitorManagerLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1805AD8B0;
    qword_1805AD8B0[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805AD8C8 = (struct _TlgProvider_t *)&`MonitorManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805AD8B0, qword_1805AD8C8);
    InitOnceComplete(&`MonitorManagerLogging::Instance'::`2'::wrapper, 0, qword_1805AD8B0);
  }
  return v5;
}
