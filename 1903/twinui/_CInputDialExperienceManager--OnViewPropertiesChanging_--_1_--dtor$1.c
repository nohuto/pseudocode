/*
 * XREFs of _CInputDialExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x18027AFCA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::OnViewPropertiesChanging_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
