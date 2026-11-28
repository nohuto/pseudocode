/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18023E120
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18023D920 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x18023DFBC (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18023E080 (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18023E6A4 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 */

void __fastcall _InitAboutDlg(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  WCHAR v4; // ax
  WCHAR *v5; // rdi
  WCHAR v6; // cx
  const WCHAR *v7; // rax
  WCHAR *v8; // rdi
  const WCHAR *v9; // r8
  HWND DlgItem; // rax
  HWND v11; // rax
  const WCHAR *v12; // rax
  WCHAR *v13; // rdi
  const WCHAR *v14; // rax
  WCHAR *v15; // rdi
  unsigned __int16 *v16; // rdi
  HWND v17; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  LPCWSTR lpString; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v21; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD pvData[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v24; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v25[31]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR String[200]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v27[64]; // [rsp+240h] [rbp+140h] BYREF
  WCHAR Buffer[512]; // [rsp+2C0h] [rbp+1C0h] BYREF

  *((_DWORD *)a2 + 6) = GetDpiForWindow(hWnd);
  _UpdateLineVisibility(hWnd, a2);
  _ApplyLayout(hWnd, a2);
  StringCchCopyW((char *)String, 200LL, *((char **)a2 + 1));
  v4 = String[0];
  v5 = String;
  if ( !String[0] )
    goto LABEL_39;
  do
  {
    v6 = v4;
    if ( v4 == 35 )
      break;
    v4 = *++v5;
    v6 = *v5;
  }
  while ( *v5 );
  if ( v6 )
  {
    if ( v6 == 35 )
    {
      *v5 = 0;
      SetWindowTextW(hWnd, String);
      if ( v5[1] )
      {
        SetDlgItemTextW(hWnd, 13568, v5 + 1);
        goto LABEL_12;
      }
    }
  }
  else
  {
LABEL_39:
    if ( GetWindowTextW(hWnd, Buffer, 512) )
    {
      StringCchPrintfW(v27, 64LL, Buffer, String);
      SetWindowTextW(hWnd, v27);
    }
  }
  v7 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v8 = (WCHAR *)v7;
  if ( v7 )
  {
    SetDlgItemTextW(hWnd, 13568, v7);
    GlobalFree(v8);
  }
LABEL_12:
  v9 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v9 && *v9 )
  {
    SetDlgItemTextW(hWnd, 13581, v9);
  }
  else
  {
    DlgItem = GetDlgItem(hWnd, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(hWnd, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v11 = GetDlgItem(hWnd, 12297);
    ShowWindow(v11, 0);
  }
  v12 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v13 = (WCHAR *)v12;
  if ( v12 )
  {
    SetDlgItemTextW(hWnd, 13578, v12);
    GlobalFree(v13);
  }
  GetDlgItemTextW(hWnd, 13587, Buffer, 512);
  v14 = (const WCHAR *)BrandingFormatString(Buffer);
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(hWnd, 13587, v14);
    GlobalFree(v15);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v21 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( lpString )
    {
      pvData[0] = 0;
      if ( LoadStringW(g_hinst, 0x3Cu, Buffer, 512) )
      {
        RegGetStringAndRealloc(phkResult, L"ReleaseID", (unsigned __int16 **)&lpString, &v21);
        v20 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
        v16 = v20;
        if ( v20 )
        {
          RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v20, &v21);
          v16 = v20;
        }
        SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, pvData, &v21);
        v24 = 0;
        if ( GetSystemMetrics(22) )
        {
          v24 = 32;
          LoadStringW(g_hinst, 0x3Du, v25, 31);
        }
        LODWORD(pcbData) = pvData[0];
        StringCchPrintfW(String, 200LL, Buffer, lpString, v16, pcbData, &v24);
        SetDlgItemTextW(hWnd, 13579, String);
        LocalFree(v16);
      }
      if ( !(unsigned int)RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v21) )
        SetDlgItemTextW(hWnd, 13575, lpString);
      if ( !(unsigned int)RegGetStringAndRealloc(
                            phkResult,
                            L"RegisteredOrganization",
                            (unsigned __int16 **)&lpString,
                            &v21) )
        SetDlgItemTextW(hWnd, 13576, lpString);
      LocalFree((HLOCAL)lpString);
    }
    RegCloseKey(phkResult);
  }
  v17 = GetDlgItem(hWnd, 1);
  SetFocus(v17);
}
