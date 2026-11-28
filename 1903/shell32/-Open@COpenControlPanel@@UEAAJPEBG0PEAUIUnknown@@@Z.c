/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E4400
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E4400 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x18029D490 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180080338 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180087BE0 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800A97D4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800E3564 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800E4400 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F7460 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CPL_Open @ 0x180216E1C (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x18029E060 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        struct IUnknown *a4)
{
  signed int Error; // edi
  __int64 v9; // r8
  unsigned int v10; // r9d
  const WCHAR *v11; // rax
  HWND v12; // rbx
  WCHAR *v13; // rax
  bool v14; // zf
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  HMONITOR v21; // rax
  signed int LastError; // eax
  bool v23; // r14
  __int64 v24; // rcx
  WCHAR *v25; // rax
  __int64 v26; // rax
  WCHAR *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  char *v30; // r9
  WCHAR v31; // ax
  WCHAR *v32; // rax
  const WCHAR *ArgsW; // rax
  HMONITOR v34; // rax
  const WCHAR *v35; // rax
  const WCHAR *v36; // rcx
  HWND v37; // r13
  const unsigned __int16 *v38; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v40; // [rsp+40h] [rbp-C0h] BYREF
  bool v41; // [rsp+41h] [rbp-BFh] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  HWND hWnd[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v45[264]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[784]; // [rsp+2E0h] [rbp+1E0h] BYREF

  hWnd[0] = (HWND)a2;
  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(a4, hWnd);
    v16 = 9729LL;
    goto LABEL_25;
  }
  if ( CompareStringOrdinal(a2, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586, 0, v9, 2, 0LL, *((_QWORD *)this - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)((char *)this - 112),
            (unsigned __int16 *)hWnd[0],
            (char *)v45,
            v10,
            a3 != 0LL,
            &v40,
            &v41);
  if ( Error >= 0 )
  {
    if ( v45[0] != 58 || v45[1] != 58 )
    {
      if ( v40 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v45, pszPath, 780LL) )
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
            goto LABEL_82;
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(a4, &phwnd);
        v23 = v41;
        pExecInfo.hwnd = phwnd;
        pExecInfo.lpFile = pszPath;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        if ( v41 && a3 )
        {
          v24 = 780LL;
          v25 = pszPath;
          do
          {
            if ( !*v25 )
              break;
            ++v25;
            --v24;
          }
          while ( v24 );
          Error = v24 == 0 ? 0x80070057 : 0;
          if ( v24 )
            v26 = 780 - v24;
          else
            v26 = 0LL;
          if ( v24 )
          {
            v27 = &pszPath[v26];
            v28 = 780 - v26;
            if ( v26 != 780 )
            {
              v29 = 2147483646LL;
              v30 = (char *)((char *)L" ," - (char *)v27);
              do
              {
                if ( !v29 )
                  break;
                v31 = *(WCHAR *)((char *)v27 + (_QWORD)v30);
                if ( !v31 )
                  break;
                *v27 = v31;
                --v29;
                ++v27;
                --v28;
              }
              while ( v28 );
            }
            v32 = v27 - 1;
            if ( v28 )
              v32 = v27;
            Error = v28 == 0 ? 0x8007007A : 0;
            *v32 = 0;
          }
          if ( Error < 0 )
            goto LABEL_82;
          Error = StringCchCatW(pszPath, 780LL, a3);
        }
        if ( Error < 0 )
          goto LABEL_82;
        ArgsW = PathGetArgsW(pszPath);
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*((_BYTE *)this - 68) & 8) != 0 )
        {
          v34 = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v34;
        }
        if ( ShellExecuteExW(&pExecInfo) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_82;
        }
        if ( !v23 || !*((_BYTE *)this + 572) )
          goto LABEL_21;
      }
      else
      {
        v35 = &pszStart;
        v36 = &pszStart;
        if ( a3 )
        {
          v36 = (const WCHAR *)a3;
          if ( *(_WORD *)a3 )
            v35 = L",";
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v45, v35, v36);
        if ( Error < 0 )
          goto LABEL_82;
        GetWindowFromSite(a4, &phwnd);
        Error = (unsigned int)CPL_Open(pszPath) == 0 ? 0x80004005 : 0;
        if ( !*((_BYTE *)this + 572) )
          goto LABEL_21;
        if ( Error < 0 )
          goto LABEL_82;
      }
      COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)this - 112), 0LL, 1);
LABEL_21:
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_82;
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v11 = L",";
      if ( *(_WORD *)a3 != 63 )
        v11 = L"\\";
    }
    else
    {
      v11 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v45, v11);
    if ( Error < 0 )
      goto LABEL_82;
    v12 = 0LL;
    phwnd = 0LL;
    if ( a3 )
    {
      v17 = -1LL;
      v18 = -1LL;
      do
        ++v18;
      while ( *(_WORD *)&a3[2 * v18] );
      do
        ++v17;
      while ( pszPath[v17] );
      v19 = v18 + v17;
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v18,
                (__int64)pszPath,
                pszPath,
                v18 + v17 + 1,
                bIgnoreCase,
                (char **)&phwnd);
      if ( Error < 0 )
      {
        v12 = phwnd;
        goto LABEL_20;
      }
      v20 = v19 + 1;
      v12 = phwnd;
      Error = StringCchCatW((unsigned __int16 *)phwnd, v20, a3);
    }
    if ( Error >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      GetWindowFromSite(a4, &phwnd);
      pExecInfo.hwnd = phwnd;
      v13 = pszPath;
      pExecInfo.nShow = 1;
      if ( a3 )
        v13 = (WCHAR *)v12;
      pExecInfo.fMask = 67109120;
      v14 = (*((_BYTE *)this - 68) & 8) == 0;
      pExecInfo.lpFile = v13;
      if ( !v14 )
      {
        v21 = MonitorFromPoint(*(POINT *)((char *)this - 60), 0);
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v21;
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
          COpenControlPanel::_AddtoRecentDocs(
            (COpenControlPanel *)((char *)this - 112),
            (const unsigned __int16 *)a3,
            0);
      }
    }
LABEL_20:
    CoTaskMemFree(v12);
    goto LABEL_21;
  }
LABEL_82:
  v37 = hWnd[0];
  if ( CompareStringOrdinal((LPCWCH)hWnd[0], -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v38 = L"WindowColor";
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v38, a4);
    }
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v38 = L"DesktopBackground";
      return (unsigned int)COpenControlPanel::Open(this, L"Microsoft.Display", v38, a4);
    }
    GetWindowFromSite(a4, hWnd);
    v16 = 9737LL;
LABEL_25:
    ShellMessageBoxW(g_hinst, hWnd[0], (LPCWSTR)v16, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)Error;
  }
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    Error = CoCreateInstance(
              &CLSID_OpenControlPanel,
              0LL,
              0x80004u,
              &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
              (LPVOID *)hWnd);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(HWND, HWND, char *, _QWORD))(*(_QWORD *)hWnd[0] + 24LL))(hWnd[0], v37, a3, 0LL);
      (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd[0] + 16LL))(hWnd[0]);
    }
  }
  return (unsigned int)Error;
}
