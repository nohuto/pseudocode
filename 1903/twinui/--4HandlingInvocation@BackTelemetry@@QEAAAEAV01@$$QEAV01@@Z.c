/*
 * XREFs of ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B2768
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803B3350 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180048C0C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008AFCC (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1803B273C (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 */

BackTelemetry::HandlingInvocation *__fastcall BackTelemetry::HandlingInvocation::operator=(
        BackTelemetry::HandlingInvocation *this,
        BackTelemetry::HandlingInvocation *other)
{
  BackTelemetry::HandlingInvocation localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this);
  localActivity.__vftable = (BackTelemetry::HandlingInvocation_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
  BackTelemetry::HandlingInvocation::~HandlingInvocation(&localActivity);
  return this;
}
