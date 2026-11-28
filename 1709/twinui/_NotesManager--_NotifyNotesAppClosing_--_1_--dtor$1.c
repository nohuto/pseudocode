/*
 * XREFs of _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$1 @ 0x18033497A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_NotifyNotesAppClosing_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 22);
}
