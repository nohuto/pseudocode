/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E1060
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E1060 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180296840 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180050034 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007AE3C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C72B8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800D9558 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800E092C (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E1060 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CPL_Open @ 0x1802127EC (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180297440 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::Open(IUnknown **this, WCHAR *a2, char *a3, struct IUnknown *a4)
{
  int Error; // edi
  __int64 v9; // r8
  unsigned int v10; // r9d
  WCHAR *v11; // rbx
  const WCHAR *v12; // rax
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  HMONITOR v19; // rax
  signed int LastError; // eax
  bool v21; // bl
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rax
  WCHAR *v25; // rdx
  __int64 v26; // rax
  char *v27; // r8
  WCHAR v28; // r9
  WCHAR *v29; // rax
  const WCHAR *ArgsW; // rax
  HMONITOR v31; // rax
  const WCHAR *v32; // rax
  const WCHAR *v33; // rcx
  const unsigned __int16 *v34; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v36; // [rsp+40h] [rbp-C0h] BYREF
  bool v37; // [rsp+41h] [rbp-BFh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v40[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[784]; // [rsp+2D0h] [rbp+1D0h] BYREF

  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(a4, &hWnd);
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)Error;
  }
  v11 = 0LL;
  if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586, 0, v9, 2, 0LL, *(this - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)(this - 14),
            a2,
            (char *)v40,
            v10,
            a3 != 0LL,
            &v36,
            &v37);
  if ( Error < 0 )
    goto LABEL_83;
  if ( v40[0] == 58 && v40[1] == 58 )
  {
    if ( a3 && *(_WORD *)a3 )
    {
      v12 = L",";
      if ( *(_WORD *)a3 != 63 )
        v12 = L"\\";
    }
    else
    {
      v12 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v40, v12);
    if ( Error >= 0 )
    {
      hWnd = 0LL;
      if ( a3 )
      {
        v14 = -1LL;
        do
          v15 = *(_WORD *)&a3[2 * v14++ + 2] == 0;
        while ( !v15 );
        v16 = -1LL;
        do
          v15 = pszPath[++v16] == 0;
        while ( !v15 );
        v17 = v14 + v16;
        Error = _AllocStringWorker<CTCoAllocPolicy>(
                  v16,
                  (__int64)pszPath,
                  pszPath,
                  v14 + v16 + 1,
                  bIgnoreCase,
                  (char **)&hWnd);
        if ( Error < 0 )
        {
          v11 = (WCHAR *)hWnd;
          goto LABEL_20;
        }
        v18 = v17 + 1;
        v11 = (WCHAR *)hWnd;
        Error = StringCchCatW((unsigned __int16 *)hWnd, v18, a3);
      }
      if ( Error >= 0 )
      {
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(a4, &hWnd);
        pExecInfo.hwnd = hWnd;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        if ( a3 )
          pExecInfo.lpFile = v11;
        else
          pExecInfo.lpFile = pszPath;
        if ( (*((_BYTE *)this - 68) & 8) != 0 )
        {
          v19 = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v19;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Error = 0;
          goto LABEL_18;
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
        {
LABEL_18:
          if ( *((_BYTE *)this + 572) )
            COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)(this - 14), (const unsigned __int16 *)a3, 0);
        }
      }
LABEL_20:
      CoTaskMemFree(v11);
      goto LABEL_21;
    }
    goto LABEL_83;
  }
  if ( !v36 )
  {
    v32 = &pszStart;
    if ( a3 )
    {
      v33 = (const WCHAR *)a3;
      if ( *(_WORD *)a3 )
        v32 = L",";
    }
    else
    {
      v33 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v40, v32, v33);
    if ( Error < 0 )
      goto LABEL_83;
    GetWindowFromSite(a4, &hWnd);
    Error = -2147467259;
    if ( (unsigned int)CPL_Open(pszPath) )
      Error = 0;
    if ( *((_BYTE *)this + 572) )
    {
      if ( Error < 0 )
        goto LABEL_83;
      goto LABEL_82;
    }
LABEL_21:
    if ( Error >= 0 )
      return (unsigned int)Error;
    goto LABEL_83;
  }
  if ( (unsigned int)SHExpandEnvironmentStringsW(v40, pszPath, 780LL) )
  {
    Error = 0;
  }
  else
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
    if ( Error < 0 )
      goto LABEL_83;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  GetWindowFromSite(a4, &hWnd);
  v21 = v37;
  pExecInfo.hwnd = hWnd;
  pExecInfo.lpFile = pszPath;
  pExecInfo.nShow = 1;
  pExecInfo.fMask = 67109120;
  if ( v37 && a3 )
  {
    v22 = 780LL;
    v23 = pszPath;
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v22;
    }
    while ( v22 );
    Error = -2147024809;
    if ( v22 )
      Error = 0;
    v24 = 780 - v22;
    if ( v22 )
    {
      v25 = &pszPath[v24];
      if ( v24 != 780 )
      {
        v26 = 2147483646LL;
        v27 = (char *)((char *)L" ," - (char *)v25);
        do
        {
          if ( !v26 )
            break;
          v28 = *(WCHAR *)((char *)v25 + (_QWORD)v27);
          if ( !v28 )
            break;
          *v25 = v28;
          --v26;
          ++v25;
          --v22;
        }
        while ( v22 );
      }
      v29 = v25 - 1;
      Error = -2147024774;
      if ( v22 )
      {
        v29 = v25;
        Error = 0;
      }
      *v29 = 0;
    }
    if ( Error < 0 )
      goto LABEL_83;
    Error = StringCchCatW(pszPath, 780LL, a3);
  }
  if ( Error >= 0 )
  {
    ArgsW = PathGetArgsW(pszPath);
    Error = 0;
    if ( ArgsW && *ArgsW )
    {
      pExecInfo.lpParameters = ArgsW;
      *((_WORD *)ArgsW - 1) = 0;
    }
    if ( (*((_BYTE *)this - 68) & 8) != 0 )
    {
      v31 = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
      pExecInfo.fMask |= 0x200000u;
      pExecInfo.hIcon = v31;
    }
    if ( ShellExecuteExW(&pExecInfo) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( v21 && *((_BYTE *)this + 572) )
      {
LABEL_82:
        COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)(this - 14), 0LL, 1);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
  }
LABEL_83:
  if ( CompareStringOrdinal(a2, -1, L"Microsoft.Personalization", -1, 1) == 2 && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v34 = L"WindowColor";
    }
    else
    {
      if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) != 2 )
      {
        GetWindowFromSite(a4, &hWnd);
        ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x2609, (LPCWSTR)0x2600, 0x10u);
        return (unsigned int)Error;
      }
      v34 = L"DesktopBackground";
    }
    return (unsigned int)COpenControlPanel::Open((COpenControlPanel *)this, L"Microsoft.Display", v34, a4);
  }
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    Error = CoCreateInstance(
              &CLSID_OpenControlPanel,
              0LL,
              0x80004u,
              &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
              (LPVOID *)&hWnd);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(HWND, WCHAR *, char *, _QWORD))(*(_QWORD *)hWnd + 24LL))(hWnd, a2, a3, 0LL);
      (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
    }
  }
  return (unsigned int)Error;
}
