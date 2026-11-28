/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$5 @ 0x1802314A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
