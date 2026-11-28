/*
 * XREFs of _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x1801378A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
