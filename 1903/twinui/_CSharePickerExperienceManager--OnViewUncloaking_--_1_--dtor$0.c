/*
 * XREFs of _CSharePickerExperienceManager::OnViewUncloaking_::_1_::dtor$0 @ 0x180213E5A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::OnViewUncloaking_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
