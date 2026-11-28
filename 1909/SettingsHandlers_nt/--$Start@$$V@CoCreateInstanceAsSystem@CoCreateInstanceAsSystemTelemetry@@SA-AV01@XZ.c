/*
 * XREFs of ??$Start@$$V@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@SA?AV01@XZ @ 0x1800879CC
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801DC9C4 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087A2C (--0-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1800881D0 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 */

CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *__fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::Start<>(
        CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem *this)
{
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::`vftable';
  CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::StartActivity(this);
  return this;
}
