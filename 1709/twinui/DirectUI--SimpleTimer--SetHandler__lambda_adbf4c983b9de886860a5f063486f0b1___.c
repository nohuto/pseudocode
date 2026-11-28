/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___ @ 0x1803AFE94
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803B1014 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___(
        const AccountsSettingsController::_StartTimers::__l11::<lambda_adbf4c983b9de886860a5f063486f0b1> *func,
        CSafeElementPtr<DirectUI::Element>_vtbl **a2)
{
  AccountsSettingsController *v4; // rax

  operator delete(func[1].__this);
  v4 = (AccountsSettingsController *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->CSafeElementProxy::__vftable = (AccountsSettingsController_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::_vftable_;
    v4->_speAttached.CSafeElementProxy::__vftable = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
