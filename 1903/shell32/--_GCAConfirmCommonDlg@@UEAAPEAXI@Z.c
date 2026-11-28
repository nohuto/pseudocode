/*
 * XREFs of ??_GCAConfirmCommonDlg@@UEAAPEAXI@Z @ 0x1803B3340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CAConfirmCommonDlg *__fastcall CAConfirmCommonDlg::`scalar deleting destructor'(CAConfirmCommonDlg *this, char a2)
{
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
