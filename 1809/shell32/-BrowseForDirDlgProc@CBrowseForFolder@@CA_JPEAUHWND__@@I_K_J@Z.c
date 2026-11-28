/*
 * XREFs of ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180257E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025A154 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CBrowseForFolder::BrowseForDirDlgProc(HWND hWnd, unsigned int a2, unsigned __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  CBrowseForFolder *WindowLongPtrW; // rdi

  v5 = 0LL;
  WindowLongPtrW = (CBrowseForFolder *)GetWindowLongPtrW(hWnd, -21);
  if ( a2 == 272 )
  {
    WindowLongPtrW = (CBrowseForFolder *)a4;
    SetWindowLongPtrW(hWnd, -21, a4);
    v5 = 1LL;
  }
  if ( WindowLongPtrW )
    return CBrowseForFolder::_DlgProc(WindowLongPtrW, hWnd, a2, a3, a4);
  return v5;
}
