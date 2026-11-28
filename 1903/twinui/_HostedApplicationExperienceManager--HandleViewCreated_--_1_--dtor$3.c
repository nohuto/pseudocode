/*
 * XREFs of _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$3 @ 0x18013686D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 14);
}
