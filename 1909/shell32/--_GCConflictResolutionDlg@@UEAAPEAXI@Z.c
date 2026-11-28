/*
 * XREFs of ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x1803F9E10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803F9CC0 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 */

CConflictResolutionDlg *__fastcall CConflictResolutionDlg::`scalar deleting destructor'(
        CConflictResolutionDlg *this,
        char a2)
{
  CConflictResolutionDlg::~CConflictResolutionDlg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
