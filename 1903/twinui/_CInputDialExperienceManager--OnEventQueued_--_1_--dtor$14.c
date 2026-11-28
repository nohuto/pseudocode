/*
 * XREFs of _CInputDialExperienceManager::OnEventQueued_::_1_::dtor$14 @ 0x18027A330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::OnEventQueued_::_1_::dtor_14(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
