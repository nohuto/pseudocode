/*
 * XREFs of ??1ReconcileMonitors@MonitorManagerTelemetry@@QEAA@XZ @ 0x18004BA54
 * Callers:
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$0 @ 0x1800C39CE (_CImmersiveMonitorManager--_HandleDisplayChangeNotificationInternal_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004BD9C (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

void __fastcall MonitorManagerTelemetry::ReconcileMonitors::~ReconcileMonitors(
        MonitorManagerTelemetry::ReconcileMonitors *this)
{
  *(_QWORD *)this = &MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
