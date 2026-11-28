/*
 * XREFs of _CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor$2 @ 0x1801D75DA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CQueryKnownGameList::GetGameEntryFromGameConfig_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 7);
}
