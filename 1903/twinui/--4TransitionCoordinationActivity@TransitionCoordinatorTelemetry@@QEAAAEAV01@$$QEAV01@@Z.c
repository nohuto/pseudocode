/*
 * XREFs of ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803FA98C
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18000DE80 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1803B6160 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1803B6160.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B645C (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ @ 0x1803FA7F0 (--1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ.c)
 */

TransitionCoordinatorTelemetry::TransitionCoordinationActivity *__fastcall TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=(
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity *this,
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity *other)
{
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this);
  localActivity.__vftable = (TransitionCoordinatorTelemetry::TransitionCoordinationActivity_vtbl *)TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity(&localActivity);
  return this;
}
