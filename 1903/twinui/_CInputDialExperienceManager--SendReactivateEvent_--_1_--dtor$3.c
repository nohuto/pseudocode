/*
 * XREFs of _CInputDialExperienceManager::SendReactivateEvent_::_1_::dtor$3 @ 0x18027C5A5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::SendReactivateEvent_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
