/*
 * XREFs of _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$2 @ 0x180334C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_NotifyRequestFocusChange_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 4);
}
