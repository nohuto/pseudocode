/*
 * XREFs of ??_ENotesManager@@UEAAPEAXI@Z @ 0x1802DF5F8
 * Callers:
 *     ??_ENotesManager@@WEI@EAAPEAXI@Z @ 0x1800D3A60 (--_ENotesManager@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1NotesManager@@UEAA@XZ @ 0x1802DDF80 (--1NotesManager@@UEAA@XZ.c)
 */

NotesManager *__fastcall NotesManager::`vector deleting destructor'(NotesManager *this, char a2)
{
  NotesManager::~NotesManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
