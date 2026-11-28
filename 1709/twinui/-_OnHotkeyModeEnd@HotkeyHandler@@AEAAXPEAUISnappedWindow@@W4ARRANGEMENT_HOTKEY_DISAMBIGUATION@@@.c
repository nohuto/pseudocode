/*
 * XREFs of ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803F05A8
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803EF290 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ @ 0x1803EF198 (--1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z @ 0x1803EFDB4 (-Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z.c)
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ @ 0x1803F04F8 (-TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA-AV12@XZ.c)
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x1803F069C (-_ResetState@HotkeyHandler@@AEAAXXZ.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x1803F1F60 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

void __fastcall HotkeyHandler::_OnHotkeyModeEnd(
        HotkeyHandler *this,
        ISnappedWindow *pForegroundWindow,
        unsigned int extraInformation)
{
  SnapRegion v6; // eax
  ISnapAssistController *ptr; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> *v8; // rax
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v10; // [rsp+20h] [rbp-178h] BYREF
  CSnapComponentTelemetry::WindowArrangementHotkeyMode activity; // [rsp+30h] [rbp-168h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(
    &this->_windowArrangementHotkeyModeActivity,
    &activity);
  v6 = pForegroundWindow->GetSnapRegion(pForegroundWindow);
  if ( SnapLayoutHelpers::IsValidSnapRegion(v6) && extraInformation == 2 )
  {
    ptr = this->_spSnapAssistController.ptr_;
    v8 = pForegroundWindow->GetAppView(pForegroundWindow, &v10);
    v9 = ptr->TriggerSnapAssistFromApplicationArrangedNotification(ptr, v8->ptr_);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x19Bu, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  }
  HotkeyHandler::_ResetState(this);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::Stop(&activity, extraInformation);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(&activity);
}
