/*
 * XREFs of _HostedApplication::GetCurrentViewWindow_::_1_::dtor$0 @ 0x180135F0B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplication::GetCurrentViewWindow_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 12);
}
