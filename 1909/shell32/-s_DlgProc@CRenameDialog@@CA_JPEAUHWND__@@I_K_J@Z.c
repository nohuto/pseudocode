/*
 * XREFs of ?s_DlgProc@CRenameDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805179C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18051497C (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 */

__int64 __fastcall CRenameDialog::s_DlgProc(HWND hDlg, int a2, int a3, CRenameDialog *this)
{
  CRenameDialog *WindowLongPtrW; // rbx
  __int64 result; // rax

  WindowLongPtrW = this;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)this);
    *(_QWORD *)WindowLongPtrW = hDlg;
    *((_QWORD *)WindowLongPtrW + 1) = GetDlgItem(hDlg, 102);
  }
  else
  {
    WindowLongPtrW = (CRenameDialog *)GetWindowLongPtrW(hDlg, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CRenameDialog::_DlgProc(WindowLongPtrW, a2, a3);
  return result;
}
