/*
 * XREFs of ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180257460
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$13 @ 0x18025703F (_NotesManager--NotesManager_--_1_--dtor$13.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$0 @ 0x180276E86 (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$0 @ 0x180276FB2 (_NotesManager--_NotifyNotesThumbnailChange_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$1 @ 0x180277185 (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::~vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        __int64 a1)
{
  return std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(a1);
}
