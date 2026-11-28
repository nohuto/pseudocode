/*
 * XREFs of ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180352CD0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x180048864 (DefSubclassProc.c)
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x1803442C0 (-_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ.c)
 */

LRESULT __fastcall CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND *dwRefData)
{
  __int64 v6; // rbx
  HWND DlgItem; // rax
  int v12; // eax

  v6 = 0LL;
  if ( dwRefData )
  {
    if ( uMsg != 769 )
      return DefSubclassProc(hWnd, uMsg, wParam, lParam);
    DlgItem = GetDlgItem(dwRefData[2], 13156);
    if ( !DlgItem )
      return DefSubclassProc(hWnd, uMsg, wParam, lParam);
    v12 = SendMessageW(DlgItem, 0xB0u, 0LL, 0LL);
    if ( (_WORD)v12 != HIWORD(v12) || (int)CFilePropSheetPage::_CopyToClipboard((CFilePropSheetPage *)dwRefData) < 0 )
      return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  }
  return v6;
}
