/*
 * XREFs of ??_GCConflictDialogDataDecorator@@UAEPAXI@Z @ 0x69C302BB
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@W7AEPAXI@Z @ 0x699B2540 (--_ECConflictDialogDataDecorator@@W7AEPAXI@Z.c)
 *     ?Release@CConflictDialogDataDecorator@@UAGKXZ @ 0x69C31D10 (-Release@CConflictDialogDataDecorator@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CConflictDialogDataDecorator@@UAE@XZ @ 0x69C3008A (--1CConflictDialogDataDecorator@@UAE@XZ.c)
 */

CConflictDialogDataDecorator *__thiscall CConflictDialogDataDecorator::`scalar deleting destructor'(
        CConflictDialogDataDecorator *this,
        char a2)
{
  CConflictDialogDataDecorator::~CConflictDialogDataDecorator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
