/*
 * XREFs of _CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor$1 @ 0x180160B2D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 112));
}
