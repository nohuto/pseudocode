/*
 * XREFs of ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x18041E490
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x18041E340 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 */

CConflictResolutionDlg *__fastcall CConflictResolutionDlg::`scalar deleting destructor'(
        CConflictResolutionDlg *this,
        char a2)
{
  CConflictResolutionDlg::~CConflictResolutionDlg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x198);
  return this;
}
