/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___ @ 0x18037C3B4
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18037E138 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___(
        const SettingsController::_StartTimers::__l5::<lambda_6d864a016d43219b6c53b1854a005c40> *func,
        CSafeElementPtr<DirectUI::Element>_vtbl **a2)
{
  SettingsController *v4; // rax

  operator delete(func[1].__this);
  v4 = (SettingsController *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->CSafeElementProxy::__vftable = (SettingsController_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::_vftable_;
    v4->_speAttached.CSafeElementProxy::__vftable = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
