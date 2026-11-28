/*
 * XREFs of _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$2 @ 0x1802FF3D5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_NotifyRequestFocusChange_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a2 + 4);
}
