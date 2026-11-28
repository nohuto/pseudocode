/*
 * XREFs of _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$3 @ 0x180247197
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 56));
}
