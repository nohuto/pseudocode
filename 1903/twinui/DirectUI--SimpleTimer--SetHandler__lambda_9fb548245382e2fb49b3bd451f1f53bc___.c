/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___ @ 0x1803809E8
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180381EA8 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___(
        const AccountsSettingsController::_StartTimers::__l5::<lambda_9fb548245382e2fb49b3bd451f1f53bc> *func,
        CSafeElementPtr<DirectUI::Element>_vtbl **a2)
{
  AccountsSettingsController *v4; // rax

  operator delete(func[1].__this);
  v4 = (AccountsSettingsController *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->CSafeElementProxy::__vftable = (AccountsSettingsController_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___::_vftable_;
    v4->_speAttached.CSafeElementProxy::__vftable = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
