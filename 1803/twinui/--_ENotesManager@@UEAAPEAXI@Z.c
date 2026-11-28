/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x180259050
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z @ 0x18006F860 (--_ENotesManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UEAA@XZ @ 0x1802578F0 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
