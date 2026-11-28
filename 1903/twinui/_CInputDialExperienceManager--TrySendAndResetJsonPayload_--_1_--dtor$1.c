/*
 * XREFs of _CInputDialExperienceManager::TrySendAndResetJsonPayload_::_1_::dtor$1 @ 0x18027E9A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
