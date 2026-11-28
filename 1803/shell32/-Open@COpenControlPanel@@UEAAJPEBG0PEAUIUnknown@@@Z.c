/*
 * XREFs of ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800CAEA0
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800CAEA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@COpenControlPanel@@UEAAJXZ @ 0x180241AA0 (-Execute@COpenControlPanel@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800AE44C (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800C9260 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800CADEC (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800CAEA0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800DE02C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     CPL_Open @ 0x1801CA240 (CPL_Open.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1802425B4 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::Open(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        struct IUnknown *a4)
{
  COpenControlPanel *v4; // rbx
  int Error; // edi
  __int64 v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r9
  const WCHAR *v10; // rax
  WCHAR *v11; // rbx
  __int64 v13; // r8
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  HMONITOR v19; // rax
  signed int LastError; // eax
  __int64 v21; // rcx
  WCHAR *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // rdx
  __int64 v25; // rax
  char *v26; // r8
  WCHAR v27; // r9
  WCHAR *v28; // rax
  const WCHAR *ArgsW; // rax
  HMONITOR v30; // rax
  const WCHAR *v31; // rax
  const WCHAR *v32; // rcx
  const unsigned __int16 *v33; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  bool v35; // [rsp+40h] [rbp-C0h] BYREF
  bool v36; // [rsp+41h] [rbp-BFh] BYREF
  struct IUnknown *punk; // [rsp+48h] [rbp-B8h]
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  HWND phwnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v42[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[784]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v4 = this;
  ppv = this;
  punk = a4;
  lpString1 = a2;
  Error = -2147467259;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    GetWindowFromSite(punk, (HWND *)&lpString1);
    v13 = 9729LL;
    goto LABEL_26;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.NetworkAndSharingCenter", -1, 1) == 2 )
    _Fire_CommandHandlerInvokeTelemetry(13586LL, 0LL, v7, 2LL, 0LL, *((_QWORD *)v4 - 13), 0);
  Error = COpenControlPanel::_GetPathWithLegacyCheck(
            (COpenControlPanel *)((char *)v4 - 112),
            (unsigned __int16 *)lpString1,
            (char *)v42,
            v8,
            a3 != 0LL,
            &v36,
            &v35);
  if ( Error >= 0 )
  {
    if ( v42[0] != 58 || v42[1] != 58 )
    {
      if ( v36 )
      {
        if ( (unsigned int)SHExpandEnvironmentStringsW(v42, pszPath, 780LL, v9) )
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
            goto LABEL_85;
        }
        memset_0(&pExecInfo, 0, sizeof(pExecInfo));
        pExecInfo.cbSize = 112;
        GetWindowFromSite(punk, (HWND *)&ppv);
        pExecInfo.hwnd = (HWND)ppv;
        pExecInfo.lpFile = pszPath;
        pExecInfo.nShow = 1;
        pExecInfo.fMask = 67109120;
        if ( v35 && a3 )
        {
          v21 = 780LL;
          v22 = pszPath;
          do
          {
            if ( !*v22 )
              break;
            ++v22;
            --v21;
          }
          while ( v21 );
          Error = -2147024809;
          if ( v21 )
            Error = 0;
          v23 = 780 - v21;
          if ( v21 )
          {
            v24 = &pszPath[v23];
            if ( v23 != 780 )
            {
              v25 = 2147483646LL;
              v26 = (char *)((char *)L" ," - (char *)v24);
              do
              {
                if ( !v25 )
                  break;
                v27 = *(WCHAR *)((char *)v24 + (_QWORD)v26);
                if ( !v27 )
                  break;
                *v24 = v27;
                --v25;
                ++v24;
                --v21;
              }
              while ( v21 );
            }
            v28 = v24 - 1;
            Error = -2147024774;
            if ( v21 )
            {
              v28 = v24;
              Error = 0;
            }
            *v28 = 0;
          }
          if ( Error < 0 )
            goto LABEL_85;
          Error = StringCchCatW(pszPath, 780LL, a3);
        }
        if ( Error < 0 )
          goto LABEL_85;
        ArgsW = PathGetArgsW(pszPath);
        Error = 0;
        if ( ArgsW && *ArgsW )
        {
          pExecInfo.lpParameters = ArgsW;
          *((_WORD *)ArgsW - 1) = 0;
        }
        if ( (*((_BYTE *)v4 - 68) & 8) != 0 )
        {
          v30 = MonitorFromPoint(*(POINT *)((char *)v4 - 60), 0);
          pExecInfo.fMask |= 0x200000u;
          pExecInfo.hIcon = v30;
        }
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_85;
        }
        if ( !v35 || !*((_BYTE *)v4 + 572) )
          goto LABEL_21;
      }
      else
      {
        v31 = &pszStart;
        if ( a3 )
        {
          v32 = (const WCHAR *)a3;
          if ( *(_WORD *)a3 )
            v31 = L",";
        }
        else
        {
          v32 = &pszStart;
        }
        Error = StringCchPrintfW(pszPath, 780LL, L"%s%s%s", v42, v31, v32);
        if ( Error < 0 )
          goto LABEL_85;
        GetWindowFromSite(punk, (HWND *)&ppv);
        Error = -2147467259;
        if ( (unsigned int)CPL_Open(pszPath) )
          Error = 0;
        if ( !*((_BYTE *)v4 + 572) )
          goto LABEL_21;
        if ( Error < 0 )
          goto LABEL_85;
      }
      COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)v4 - 112), 0LL, 1);
LABEL_21:
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_85;
    }
    if ( a3 && *(_WORD *)a3 )
    {
      v10 = L",";
      if ( *(_WORD *)a3 != 63 )
        v10 = L"\\";
    }
    else
    {
      v10 = &pszStart;
    }
    Error = StringCchPrintfW(pszPath, 780LL, L"%s%s", v42, v10);
    if ( Error < 0 )
      goto LABEL_85;
    v11 = 0LL;
    phwnd[0] = 0LL;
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
                (char **)phwnd);
      if ( Error < 0 )
      {
        v11 = (WCHAR *)phwnd[0];
        goto LABEL_20;
      }
      v18 = v17 + 1;
      v11 = (WCHAR *)phwnd[0];
      Error = StringCchCatW((unsigned __int16 *)phwnd[0], v18, a3);
    }
    if ( Error >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      GetWindowFromSite(punk, phwnd);
      pExecInfo.hwnd = phwnd[0];
      pExecInfo.nShow = 1;
      pExecInfo.fMask = 67109120;
      if ( a3 )
        pExecInfo.lpFile = v11;
      else
        pExecInfo.lpFile = pszPath;
      if ( (*((char *)ppv - 68) & 8) != 0 )
      {
        v19 = MonitorFromPoint(*(POINT *)((char *)ppv - 60), 0);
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
        if ( *((_BYTE *)ppv + 572) )
          COpenControlPanel::_AddtoRecentDocs((COpenControlPanel *)((char *)ppv - 112), (const unsigned __int16 *)a3, 0);
      }
    }
LABEL_20:
    CoTaskMemFree(v11);
    v4 = (COpenControlPanel *)ppv;
    goto LABEL_21;
  }
LABEL_85:
  if ( CompareStringOrdinal(lpString1, -1, L"Microsoft.Personalization", -1, 1) == 2
    && !IsPersonalizationFeatureAvailable() )
  {
    if ( !a3 || CompareStringOrdinal((LPCWCH)a3, -1, L"pageColorization", -1, 1) == 2 )
    {
      v33 = L"WindowColor";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v33, punk);
    }
    if ( CompareStringOrdinal((LPCWCH)a3, -1, L"pageWallpaper", -1, 1) == 2 )
    {
      v33 = L"DesktopBackground";
      return (unsigned int)COpenControlPanel::Open(v4, L"Microsoft.Display", v33, punk);
    }
    GetWindowFromSite(punk, (HWND *)&lpString1);
    v13 = 9737LL;
LABEL_26:
    ShellMessageBoxW(g_hinst, (HWND)lpString1, (LPCWSTR)v13, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)Error;
  }
  if ( (unsigned int)IsOS_OS_WOW6432() )
  {
    Error = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x80004u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(LPVOID, LPCWCH, char *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                lpString1,
                a3,
                0LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Error;
}
