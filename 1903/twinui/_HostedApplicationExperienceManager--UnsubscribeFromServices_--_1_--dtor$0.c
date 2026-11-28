/*
 * XREFs of _HostedApplicationExperienceManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1801394F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::UnsubscribeFromServices_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 10);
}
