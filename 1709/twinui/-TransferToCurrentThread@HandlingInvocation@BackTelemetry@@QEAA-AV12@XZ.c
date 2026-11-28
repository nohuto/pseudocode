/*
 * XREFs of ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1803E7894
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803E6940 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803E6E4C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 */

BackTelemetry::HandlingInvocation *__fastcall BackTelemetry::HandlingInvocation::TransferToCurrentThread(
        BackTelemetry::HandlingInvocation *this,
        BackTelemetry::HandlingInvocation *result)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this,
    this->m_pActivityData->m_State == Started);
  result->__vftable = (BackTelemetry::HandlingInvocation_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  return result;
}
