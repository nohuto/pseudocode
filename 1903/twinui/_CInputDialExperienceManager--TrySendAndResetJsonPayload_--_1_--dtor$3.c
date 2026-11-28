/*
 * XREFs of _CInputDialExperienceManager::TrySendAndResetJsonPayload_::_1_::dtor$3 @ 0x18027E9B9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
