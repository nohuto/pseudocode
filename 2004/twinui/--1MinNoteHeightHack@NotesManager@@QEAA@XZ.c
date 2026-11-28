/*
 * XREFs of ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1802B050C
 * Callers:
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$2 @ 0x1802CF3BE (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$2.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$2 @ 0x1802D197D (_NotesManager--_TrySetSize_--_1_--dtor$2.c)
 * Callees:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802B6648 (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 */

void __fastcall NotesManager::MinNoteHeightHack::~MinNoteHeightHack(NotesManager::MinNoteHeightHack *this)
{
  NotesManager::MinNoteHeightHack::ResetIfNeeded(this);
}
