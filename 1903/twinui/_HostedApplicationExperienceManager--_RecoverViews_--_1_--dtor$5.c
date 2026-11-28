/*
 * XREFs of _HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor$5 @ 0x1800DA522
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 19);
}
