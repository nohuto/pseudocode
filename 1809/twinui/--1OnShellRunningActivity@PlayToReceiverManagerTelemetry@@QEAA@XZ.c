/*
 * XREFs of ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18004D308
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800AC454 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004D334 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this)
{
  *(_QWORD *)this = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
