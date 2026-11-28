/*
 * XREFs of ?Stop@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXJ@Z @ 0x180087DA0
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x1801DBC94 (CoCreateInstanceAsSystem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CoCreateInstanceAsSystemTelemetry::CoCreateInstanceAsSystem::Stop(__int64 this)
{
  wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(this);
}
