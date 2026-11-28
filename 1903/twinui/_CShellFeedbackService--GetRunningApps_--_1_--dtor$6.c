/*
 * XREFs of _CShellFeedbackService::GetRunningApps_::_1_::dtor$6 @ 0x1802314AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellFeedbackService::GetRunningApps_::_1_::dtor_6(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 21);
}
