/*
 * XREFs of _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$1 @ 0x18011009A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 152));
}
