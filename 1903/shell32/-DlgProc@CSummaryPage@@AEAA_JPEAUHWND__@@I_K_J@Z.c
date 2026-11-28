/*
 * XREFs of ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180305464
 * Callers:
 *     ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803078F0 (-s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180307BA0 (-s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z @ 0x1803064E8 (-_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180306648 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180306AB0 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1803070D8 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 */

__int64 __fastcall CSummaryPage::DlgProc(HWND *this, HWND a2, int a3, HWND a4, struct tagNMHDR *lParam)
{
  int v5; // edi
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  unsigned int v12; // [rsp+20h] [rbp-18h]

  v5 = 0;
  v7 = a3 - 2;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = v8 - 71;
      if ( v9 )
      {
        v10 = v9 - 194;
        if ( v10 )
        {
          if ( v10 == 1 )
            CSummaryPage::_OnCommand((CSummaryPage *)this, a2, (unsigned __int16)a4, a4, v12);
        }
        else
        {
          CSummaryPage::_OnInitDialog((CSummaryPage *)this, a2);
        }
      }
      else
      {
        return (int)CSummaryPage::_OnNotify((CSummaryPage *)this, a2, 0, lParam);
      }
    }
    else
    {
      SendMessageW(this[11], 7u, (WPARAM)a4, (LPARAM)lParam);
    }
  }
  else
  {
    CSummaryPage::_ReleaseListviewData((CSummaryPage *)this);
    SetWindowLongPtrW(a2, 16, 0LL);
  }
  return v5;
}
