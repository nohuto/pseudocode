/*
 * XREFs of ?DialogProc@CProgressDialogUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18039D370
 * Callers:
 *     <none>
 * Callees:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803A01B4 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1803A1540 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 */

__int64 __fastcall CProgressDialogUI::DialogProc(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        CProgressDialogUI *a4)
{
  int v4; // ebx
  unsigned __int64 v9; // r8
  CProgressDialogUI *WindowLongPtrW; // rax

  v4 = 0;
  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hWnd, 16, (LONG_PTR)a4);
    return (int)CProgressDialogUI::_OnInitDlg(a4, hWnd, v9);
  }
  WindowLongPtrW = (CProgressDialogUI *)GetWindowLongPtrW(hWnd, 16);
  if ( WindowLongPtrW )
    return (int)CProgressDialogUI::_DialogProc(WindowLongPtrW, hWnd, a2, a3, (__int64)a4);
  return v4;
}
