/*
 * XREFs of _CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor$4 @ 0x1800D9783
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::CBamThrottleSettings_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 64)
                                                                                            + 312LL));
}
