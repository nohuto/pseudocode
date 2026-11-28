/*
 * XREFs of _CPenWorkspaceExperienceManager::GetMonitorInformation_::_1_::dtor$0 @ 0x180217FBC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::GetMonitorInformation_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
