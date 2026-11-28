/*
 * XREFs of _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$9 @ 0x18011127C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::_NotifyListener_::_1_::dtor_9(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 21);
}
