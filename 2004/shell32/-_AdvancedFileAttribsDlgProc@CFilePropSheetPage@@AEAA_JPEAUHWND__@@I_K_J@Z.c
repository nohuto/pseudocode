/*
 * XREFs of ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180376A24
 * Callers:
 *     ?s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180385D80 (-s_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801CAD08 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SetCheckboxes@@YAXPEAUHWND__@@HKK@Z @ 0x180376464 (-SetCheckboxes@@YAXPEAUHWND__@@HKK@Z.c)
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
  int v12; // ebx
  HWND v13; // rax
  int v14; // ebx
  HWND v15; // rax
  int v16; // ebx
  HWND v17; // rax
  HWND v18; // rax
  BOOL v19; // edx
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
  v12 = *((_DWORD *)this + 11);
  v13 = GetDlgItem(a2, 13158);
  EnableWindow(v13, v12);
  v14 = *(_DWORD *)(*((_QWORD *)this + 161) + 660LL);
  v15 = GetDlgItem(a2, 13105);
  EnableWindow(v15, v14);
  v16 = *((unsigned __int8 *)this + 40);
  v17 = GetDlgItem(a2, 13159);
  EnableWindow(v17, v16);
  if ( !*((_DWORD *)this + 331) || *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
  {
    v18 = GetDlgItem(a2, 13154);
    v19 = 0;
  }
  else
  {
    v18 = GetDlgItem(a2, 13154);
    v19 = 1;
  }
  EnableWindow(v18, v19);
  LoadStringW(g_hinst, (*(_DWORD *)(*((_QWORD *)this + 161) + 656LL) != 0) + 28961, Buffer, 260);
  SetDlgItemTextW(a2, 13157, Buffer);
  return 1LL;
}
