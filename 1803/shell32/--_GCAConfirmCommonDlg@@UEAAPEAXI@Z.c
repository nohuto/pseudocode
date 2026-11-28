/*
 * XREFs of ??_GCAConfirmCommonDlg@@UEAAPEAXI@Z @ 0x18034E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAConfirmCommonDlg *__fastcall CAConfirmCommonDlg::`scalar deleting destructor'(CAConfirmCommonDlg *this, char a2)
{
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
