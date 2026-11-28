/*
 * XREFs of _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x180137895
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 5);
}
