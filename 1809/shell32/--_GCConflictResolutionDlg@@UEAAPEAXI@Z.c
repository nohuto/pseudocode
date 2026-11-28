/*
 * XREFs of ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x1803FA7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803FA680 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 */

CConflictResolutionDlg *__fastcall CConflictResolutionDlg::`scalar deleting destructor'(
        CConflictResolutionDlg *this,
        char a2)
{
  CConflictResolutionDlg::~CConflictResolutionDlg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
