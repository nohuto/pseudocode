/*
 * XREFs of _CRudeWindowManager::RudeWindowStateChanged_::_1_::dtor$0 @ 0x1800DB376
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRudeWindowManager::RudeWindowStateChanged_::_1_::dtor_0(
        __int64 a1,
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 6);
}
