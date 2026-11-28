/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$3 @ 0x18023148A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
