/*
 * XREFs of _CMessageNotificationHolder::CreateInstance_::_1_::dtor$0 @ 0x1804609BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CMessageNotificationHolder::CreateInstance_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 10);
}
