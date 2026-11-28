/*
 * XREFs of _CInputDialExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x18027AFD6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::OnViewPropertiesChanging_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
