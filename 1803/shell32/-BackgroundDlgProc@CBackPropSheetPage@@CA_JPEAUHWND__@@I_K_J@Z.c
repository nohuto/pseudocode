/*
 * XREFs of ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044C560
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180239930 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D074 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::BackgroundDlgProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  IUnknown *v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = (IUnknown *)WindowLongPtrW;
  if ( Msg == 272 )
  {
    if ( lParam )
    {
      SetWindowLongPtrW(hWnd, 16, *(_QWORD *)(lParam + 48));
      v9 = *(IUnknown **)(lParam + 48);
    }
  }
  else if ( Msg == 2 )
  {
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      _UpdateRecycleBinIcon();
    }
  }
  if ( v9 )
    return CBackPropSheetPage::_BackgroundDlgProc(v9, hWnd, Msg, wParam, lParam);
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
