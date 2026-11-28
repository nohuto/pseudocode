/*
 * XREFs of ??_GCConflictResolutionDlg@@UAEPAXI@Z @ 0x69BF7F00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CConflictResolutionDlg@@UAE@XZ @ 0x69BF7E35 (--1CConflictResolutionDlg@@UAE@XZ.c)
 */

CConflictResolutionDlg *__thiscall CConflictResolutionDlg::`scalar deleting destructor'(
        CConflictResolutionDlg *this,
        char a2)
{
  CConflictResolutionDlg::~CConflictResolutionDlg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
