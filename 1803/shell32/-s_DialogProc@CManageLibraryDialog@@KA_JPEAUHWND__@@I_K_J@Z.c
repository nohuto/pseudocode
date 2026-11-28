/*
 * XREFs of ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803928E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z @ 0x180391D4C (-DialogProc@CManageLibraryDialog@@IEAA_JI_K_J@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::s_DialogProc(HWND hWnd, int a2, unsigned __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rbx
  CManageLibraryDialog *WindowLongPtrW; // rsi

  v5 = 0LL;
  WindowLongPtrW = (CManageLibraryDialog *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 640) = hWnd;
    WindowLongPtrW = (CManageLibraryDialog *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
    return CManageLibraryDialog::DialogProc(WindowLongPtrW, a2, a3, a4);
  return v5;
}
