/*
 * XREFs of _CQueryKnownGameList::GetGameConfigFromAppId_::_1_::dtor$0 @ 0x1801D7054
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CQueryKnownGameList::GetGameConfigFromAppId_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 10);
}
