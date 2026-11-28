/*
 * XREFs of ??1CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAA@XZ @ 0x180046C5C
 * Callers:
 *     _CImmersiveMonitor::CreatePerMonitorComponents_::_1_::dtor$0 @ 0x1800DDD23 (_CImmersiveMonitor--CreatePerMonitorComponents_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180087B34 (-Destroy@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::~CreatePerMonitorComponents(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this)
{
  this->__vftable = (MonitorManagerTelemetry::CreatePerMonitorComponents_vtbl *)MonitorManagerTelemetry::CreatePerMonitorComponents::`vftable';
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
