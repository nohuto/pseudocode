/*
 * XREFs of _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$1 @ 0x1800D9572
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor_1(
        __int64 a1,
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 2);
}
