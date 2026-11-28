/*
 * XREFs of ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1802C0130
 * Callers:
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$2 @ 0x1802E0EB2 (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$2.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$2 @ 0x1802E346F (_NotesManager--_TrySetSize_--_1_--dtor$2.c)
 * Callees:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802C5AB8 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::~MinNoteHeightHack(NotesManager::MinNoteHeightHack *this)
{
  NotesManager::MinNoteHeightHack::ResetIfNeeded(this);
}
