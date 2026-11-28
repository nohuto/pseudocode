/*
 * XREFs of ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BECD4
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BD6D0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ @ 0x1803BD5B8 (--1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z @ 0x1803BE2C0 (-Stop@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXI@Z.c)
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ @ 0x1803BEB28 (-TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA-AV12@XZ.c)
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ @ 0x1803BEDCC (-_ResetState@HotkeyHandler@@AEAAXXZ.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x1803C0804 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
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
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+20h] [rbp-178h] BYREF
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
      wil::details::in1diag3::_Log_Hr(retaddr, 0x1A6u, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  HotkeyHandler::_ResetState(this);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::Stop(&activity, extraInformation);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(&activity);
}
