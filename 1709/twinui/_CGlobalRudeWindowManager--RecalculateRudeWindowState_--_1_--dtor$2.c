/*
 * XREFs of _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$2 @ 0x18010FEC8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor_2(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 4);
}
