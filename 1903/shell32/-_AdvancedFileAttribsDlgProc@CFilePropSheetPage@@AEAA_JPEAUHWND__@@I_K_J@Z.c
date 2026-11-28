/*
 * XREFs of ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180343C34
 * Callers:
 *     ?s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180353220 (-s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACB00 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SetCheckboxes@@YAXPEAUHWND__@@HKK@Z @ 0x180343684 (-SetCheckboxes@@YAXPEAUHWND__@@HKK@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_AdvancedFileAttribsDlgProc(
        CFilePropSheetPage *this,
        HWND a2,
        int a3,
        unsigned __int16 a4)
{
  int v6; // r8d
  int v7; // ebx
  HWND DlgItem; // rax
  BOOL v9; // edx
  const WCHAR *v10; // rdx
  HWND v12; // rax
  int v13; // ebx
  HWND v14; // rax
  int v15; // ebx
  HWND v16; // rax
  HWND v17; // rax
  BOOL v18; // edx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v6 = a3 - 272;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0LL;
    v7 = a4;
    if ( a4 == 1 )
    {
      *((_DWORD *)this + 335) = IsDlgButtonChecked(a2, 13077);
      *((_DWORD *)this + 336) = IsDlgButtonChecked(a2, 13158);
      *((_DWORD *)this + 337) = IsDlgButtonChecked(a2, 13105);
      *((_DWORD *)this + 338) = IsDlgButtonChecked(a2, 13159);
    }
    else if ( a4 != 2 )
    {
      switch ( a4 )
      {
        case 0x3331u:
          if ( IsDlgButtonChecked(a2, 13105) == 1 )
            CheckDlgButton(a2, 13159, 0);
          return 0LL;
        case 0x3362u:
          v10 = &pszStart;
          if ( *((_QWORD *)this + 3) )
            v10 = (const WCHAR *)*((_QWORD *)this + 3);
          EfsDetail(a2, v10);
          return 0LL;
        case 0x3367u:
          if ( IsDlgButtonChecked(a2, 13159) == 1 )
          {
            CheckDlgButton(a2, 13105, 0);
            if ( *((_DWORD *)this + 325) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) || !*((_DWORD *)this + 331) )
              return 0LL;
            DlgItem = GetDlgItem(a2, 13154);
            v9 = 1;
          }
          else
          {
            DlgItem = GetDlgItem(a2, 13154);
            v9 = 0;
          }
          EnableWindow(DlgItem, v9);
          break;
      }
      return 0LL;
    }
    ReplaceDlgIcon(a2, 13057, 0LL);
    EndDialog(a2, v7 != 2);
    return 0LL;
  }
  SetCheckboxes(a2, 13077, *((_DWORD *)this + 328), *((_DWORD *)this + 335));
  SetCheckboxes(a2, 13158, *((_DWORD *)this + 329), *((_DWORD *)this + 336));
  SetCheckboxes(a2, 13105, *((_DWORD *)this + 330), *((_DWORD *)this + 337));
  SetCheckboxes(a2, 13159, *((_DWORD *)this + 331), *((_DWORD *)this + 338));
  v12 = GetDlgItem(a2, 13158);
  EnableWindow(v12, *((_DWORD *)this + 11));
  v13 = *(_DWORD *)(*((_QWORD *)this + 161) + 660LL);
  v14 = GetDlgItem(a2, 13105);
  EnableWindow(v14, v13);
  v15 = *((unsigned __int8 *)this + 40);
  v16 = GetDlgItem(a2, 13159);
  EnableWindow(v16, v15);
  if ( !*((_DWORD *)this + 331) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
  {
    v17 = GetDlgItem(a2, 13154);
    v18 = 0;
  }
  else
  {
    v17 = GetDlgItem(a2, 13154);
    v18 = 1;
  }
  EnableWindow(v17, v18);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) != 0) + 28961, Buffer, 260);
  SetDlgItemTextW(a2, 13157, Buffer);
  return 1LL;
}
