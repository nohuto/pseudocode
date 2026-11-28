/*
 * XREFs of _CInputDialExperienceManager::SendOnScreenPositionUpdate_::_1_::dtor$2 @ 0x18027C3A5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::SendOnScreenPositionUpdate_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
