/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___ @ 0x1803ABE58
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1803AD818 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___(
        const SettingsController::_StartTimers::__l11::<lambda_4965cd826e2b5abb85ccd6e16e5d8240> *func,
        CSafeElementPtr<DirectUI::Element>_vtbl **a2)
{
  SettingsController *v4; // rax

  operator delete(func[1].__this);
  v4 = (SettingsController *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->CSafeElementProxy::__vftable = (SettingsController_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___::_vftable_;
    v4->_speAttached.CSafeElementProxy::__vftable = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
