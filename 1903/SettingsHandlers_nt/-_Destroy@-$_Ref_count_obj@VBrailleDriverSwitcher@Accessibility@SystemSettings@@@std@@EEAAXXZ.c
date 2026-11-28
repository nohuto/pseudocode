/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180029420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSwitcher>::_Destroy(__int64 a1)
{
  Common::AutoResetEvent::~AutoResetEvent((Common::AutoResetEvent *)(a1 + 16));
}
