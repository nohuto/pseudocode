/*
 * XREFs of _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$1 @ 0x1800C1F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 32));
}
