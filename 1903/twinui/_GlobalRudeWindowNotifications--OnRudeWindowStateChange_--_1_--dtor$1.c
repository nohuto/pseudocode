/*
 * XREFs of _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$1 @ 0x1800D8960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 4);
}
