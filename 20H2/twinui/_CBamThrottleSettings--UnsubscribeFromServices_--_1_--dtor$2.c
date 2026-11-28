/*
 * XREFs of _CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor$2 @ 0x18015E30A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 96));
}
