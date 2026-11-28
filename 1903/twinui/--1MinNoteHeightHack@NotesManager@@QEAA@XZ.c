/*
 * XREFs of ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1802DDE88
 * Callers:
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$2 @ 0x1803014DA (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$2.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$2 @ 0x180303A97 (_NotesManager--_TrySetSize_--_1_--dtor$2.c)
 * Callees:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802E3C80 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::~MinNoteHeightHack(NotesManager::MinNoteHeightHack *this)
{
  NotesManager::MinNoteHeightHack::ResetIfNeeded(this);
}
