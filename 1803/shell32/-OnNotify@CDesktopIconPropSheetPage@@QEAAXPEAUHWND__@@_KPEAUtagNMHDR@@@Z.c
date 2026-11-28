/*
 * XREFs of ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x18043CA5C
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18044D074 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801E2234 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnNotify(
        CDesktopIconPropSheetPage *this,
        HWND a2,
        __int64 a3,
        struct tagNMHDR *a4)
{
  BOOL v7; // ebp
  unsigned int v8; // ecx
  int v9; // eax
  HWND DlgItem; // rax
  HWND v11; // rax
  HWND v12; // rax
  UINT v13; // eax

  if ( a3 == 30068 && a4->code == -101 )
  {
    v7 = 0;
    *((_DWORD *)this + 1343) = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = SendMessageW(*((HWND *)this + 659), 0x102Cu, (int)v8, 2LL);
      v8 = *((_DWORD *)this + 1343);
      if ( v9 )
        break;
      *((_DWORD *)this + 1343) = ++v8;
      if ( v8 >= 5 )
        goto LABEL_8;
    }
    v7 = 1;
LABEL_8:
    if ( v8 >= 5 )
      *((_DWORD *)this + 1343) = -1;
    DlgItem = GetDlgItem(a2, 30070);
    EnableWindow(DlgItem, v7);
    v11 = GetDlgItem(a2, 30071);
    EnableWindow(v11, v7);
  }
  if ( a4->code == -202 )
  {
    v12 = GetDlgItem(a2, 30072);
    if ( IsWindowVisible(v12) )
    {
      if ( *((_DWORD *)this + 1341) )
      {
        v13 = IsDlgButtonChecked(a2, 30072);
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
          L"ThemeChangesDesktopIcons",
          v13 != 0);
        *((_DWORD *)this + 1341) = 0;
      }
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"WindowsThemeElement");
  }
}
