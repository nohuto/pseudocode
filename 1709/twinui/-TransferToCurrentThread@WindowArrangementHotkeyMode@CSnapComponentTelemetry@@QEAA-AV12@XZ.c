/*
 * XREFs of ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ @ 0x1803F04F8
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803EF290 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803F05A8 (-_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18030D99C (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18030D99C.c)
 */

CSnapComponentTelemetry::WindowArrangementHotkeyMode *__fastcall CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(
        CSnapComponentTelemetry::WindowArrangementHotkeyMode *this,
        CSnapComponentTelemetry::WindowArrangementHotkeyMode *result)
{
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this,
    this->m_pActivityData->m_State == Started);
  result->__vftable = (CSnapComponentTelemetry::WindowArrangementHotkeyMode_vtbl *)CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
  return result;
}
