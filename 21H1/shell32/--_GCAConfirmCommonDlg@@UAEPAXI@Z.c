/*
 * XREFs of ??_GCAConfirmCommonDlg@@UAEPAXI@Z @ 0x69BD1280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAConfirmCommonDlg *__thiscall CAConfirmCommonDlg::`scalar deleting destructor'(CAConfirmCommonDlg *this, char a2)
{
  *(_DWORD *)this = &CAConfirmCommonDlg::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
