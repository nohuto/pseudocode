/*
 * XREFs of ??_GCConflictDialogData@@MAEPAXI@Z @ 0x69C30297
 * Callers:
 *     ??_ECConflictDialogData@@OM@AEPAXI@Z @ 0x699B2530 (--_ECConflictDialogData@@OM@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CConflictDialogData@@MAE@XZ @ 0x69C2FFF8 (--1CConflictDialogData@@MAE@XZ.c)
 */

CConflictDialogData *__thiscall CConflictDialogData::`scalar deleting destructor'(CConflictDialogData *this, char a2)
{
  CConflictDialogData::~CConflictDialogData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
