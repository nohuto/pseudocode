/*
 * XREFs of _CredentialResetExperienceManager::DismissWindows_::_1_::dtor$0 @ 0x1803083BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CredentialResetExperienceManager::DismissWindows_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 10);
}
