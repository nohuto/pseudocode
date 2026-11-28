/*
 * XREFs of ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x1802D7794
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802CD090 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__IInspectable_____ptr64_::_)(Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c___1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_::Invoke @ 0x1802CDF30 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802CDF30.c)
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1802D78B8 (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_FlashOperationManagerWindow(COperationStatusService *this, UINT a2)
{
  HWND HWND; // rdi

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  SetForegroundWindow(HWND);
  SetWindowPos(HWND, 0LL, 0, 0, 0, 0, a2);
  if ( IsIconic(HWND) )
    DirectUI::NativeHWNDHost::ShowWindow(this, 9);
}
