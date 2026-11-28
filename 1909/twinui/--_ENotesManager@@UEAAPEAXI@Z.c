/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x1802DE608
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z @ 0x1800D7D00 (--_ENotesManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UEAA@XZ @ 0x1802DCF90 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
