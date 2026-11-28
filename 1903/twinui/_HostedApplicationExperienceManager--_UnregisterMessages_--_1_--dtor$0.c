/*
 * XREFs of _HostedApplicationExperienceManager::_UnregisterMessages_::_1_::dtor$0 @ 0x180139E98
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::_UnregisterMessages_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
