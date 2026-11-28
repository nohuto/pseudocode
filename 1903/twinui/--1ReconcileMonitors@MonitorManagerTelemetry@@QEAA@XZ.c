/*
 * XREFs of ??1ReconcileMonitors@MonitorManagerTelemetry@@QEAA@XZ @ 0x180087A8C
 * Callers:
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$0 @ 0x1800DDCAF (_CImmersiveMonitorManager--_HandleDisplayChangeNotificationInternal_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180087B34 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall MonitorManagerTelemetry::ReconcileMonitors::~ReconcileMonitors(
        MonitorManagerTelemetry::ReconcileMonitors *this)
{
  this->__vftable = (MonitorManagerTelemetry::ReconcileMonitors_vtbl *)MonitorManagerTelemetry::ReconcileMonitors::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
