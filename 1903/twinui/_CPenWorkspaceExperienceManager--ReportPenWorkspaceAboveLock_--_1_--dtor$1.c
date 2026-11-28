/*
 * XREFs of _CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock_::_1_::dtor$1 @ 0x18021B836
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 15);
}
