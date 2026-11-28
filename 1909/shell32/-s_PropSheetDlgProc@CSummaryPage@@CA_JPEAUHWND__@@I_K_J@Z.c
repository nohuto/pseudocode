/*
 * XREFs of ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180307340
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180304C04 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CSummaryPage::s_PropSheetDlgProc(HWND a1, int a2, HWND a3, struct tagNMHDR *a4)
{
  HWND *hwndFrom; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    hwndFrom = (HWND *)a4[2].hwndFrom;
    SetWindowLongPtrW(a1, 16, (LONG_PTR)hwndFrom);
  }
  else
  {
    hwndFrom = (HWND *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( hwndFrom )
    return CSummaryPage::DlgProc(hwndFrom, a1, a2, a3, a4);
  return result;
}
