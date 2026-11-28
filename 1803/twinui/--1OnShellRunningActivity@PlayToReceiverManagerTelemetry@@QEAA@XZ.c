/*
 * XREFs of ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1802CE788
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1802D0644 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802CE85C (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this)
{
  *(_QWORD *)this = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
