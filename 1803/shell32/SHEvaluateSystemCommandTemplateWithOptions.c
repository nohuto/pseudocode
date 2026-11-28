/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions @ 0x180006CF0
 * Callers:
 *     SHEvaluateSystemCommandTemplate @ 0x180006CD0 (SHEvaluateSystemCommandTemplate.c)
 *     ShellExec_RunDLLW @ 0x180178290 (ShellExec_RunDLLW.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801B9C44 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ShellExecCmdLineWithSite @ 0x1801F3F18 (ShellExecCmdLineWithSite.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1802BF468 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x180394FE0 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803B2C04 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x180423804 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1804BA284 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x18001E0DC (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x18001E16C (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x180023358 (-_PathMatchesProgramFiles@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800573BC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        char a2,
        LPWSTR *a3,
        unsigned __int16 **a4,
        LPWSTR *a5)
{
  unsigned __int16 *v6; // rbx
  WCHAR v7; // dx
  PWSTR v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  LPWSTR v11; // rdi
  WCHAR *FileNameW; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // r13
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  WCHAR *v17; // rcx
  HRESULT v18; // r15d
  WCHAR v19; // ax
  int v20; // edi
  const unsigned __int16 *v21; // rsi
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  const WCHAR *v24; // rax
  const WCHAR *v25; // r8
  WCHAR *v26; // rdx
  unsigned __int64 v27; // rcx
  int v28; // r11d
  __int64 v29; // r9
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rdi
  NTSTATUS v32; // eax
  signed int v33; // eax
  HANDLE v34; // rbx
  int v35; // edi
  bool v36; // si
  int v37; // eax
  signed int v38; // eax
  signed int v39; // ebx
  signed int String; // ebx
  LPWSTR v41; // rax
  __int64 v42; // rcx
  WCHAR *v43; // rax
  WCHAR *v44; // rdx
  __int64 v45; // r8
  char *v46; // r9
  WCHAR v47; // ax
  LSTATUS v48; // eax
  signed int v49; // ebx
  LPWSTR v50; // rax
  __int64 v51; // rcx
  WCHAR *v52; // rax
  WCHAR *v53; // rax
  char *v54; // rdx
  WCHAR v55; // dx
  LSTATUS v56; // eax
  HRESULT v57; // ebx
  HRESULT v59; // eax
  HRESULT v60; // ebx
  int v61; // edx
  HRESULT v62; // eax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdi
  HRESULT v66; // eax
  unsigned int ReturnLength; // [rsp+20h] [rbp-E0h]
  LPWSTR v68; // [rsp+30h] [rbp-D0h]
  LPWSTR ppwsz; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  int TokenInformation; // [rsp+60h] [rbp-A0h] BYREF
  const unsigned __int16 *v74; // [rsp+68h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  int v76; // [rsp+78h] [rbp-88h]
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  int v78; // [rsp+88h] [rbp-78h]
  LPCWSTR pszPath; // [rsp+90h] [rbp-70h]
  ULONG v80; // [rsp+98h] [rbp-68h] BYREF
  int v81; // [rsp+9Ch] [rbp-64h] BYREF
  char *v82; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[320]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v85[320]; // [rsp+540h] [rbp+440h] BYREF

  v6 = a1;
  if ( *a1 == 34 )
  {
    v7 = 34;
    ++a1;
  }
  else
  {
    v7 = 32;
  }
  v8 = StrChrW(a1, v7);
  if ( !v8 )
  {
    v9 = -1LL;
    do
      v10 = v6[++v9] == 0;
    while ( !v10 );
    v11 = &v6[v9];
    goto LABEL_7;
  }
  v11 = v8 + 1;
  v68 = v8 + 1;
  if ( *v6 == 34 && *v11 == 32 )
  {
    v11 = v8 + 2;
LABEL_7:
    v68 = v11;
  }
  ppwsz = v11;
  FileNameW = psz;
  v13 = v11 - v6;
  v14 = 2147483646LL;
  if ( v13 > 0x7FFFFFFE )
  {
    psz[0] = 0;
    v18 = -2147024809;
    goto LABEL_108;
  }
  v15 = v13 - 260;
  v16 = 260LL;
  v17 = psz;
  v18 = 0;
  while ( v15 + v16 )
  {
    v19 = *(WCHAR *)((char *)v17 + (char *)v6 - (char *)psz);
    if ( !v19 )
      break;
    *v17++ = v19;
    if ( !--v16 )
    {
      --v17;
      v18 = -2147024774;
      break;
    }
  }
  *v17 = 0;
  if ( v18 >= 0 )
  {
    StrTrimW(psz, L" \t");
    if ( psz[0] == 34 )
    {
      v20 = 1;
      PathUnquoteSpacesW(psz);
    }
    else
    {
      v20 = 0;
    }
    if ( PathIsUNCW(psz) || PathGetDriveNumberW(psz) != -1 && psz[2] == 92 )
    {
      if ( (a2 & 1) != 0 && v20 )
      {
        v18 = 0;
        goto LABEL_107;
      }
      v18 = -2147024893;
      if ( v20 || !(unsigned int)_PathMatchesProgramFiles(psz) )
      {
        v18 = _PathExeExists(psz);
        if ( v18 >= 0 || v20 )
          goto LABEL_107;
      }
      v11 = v68;
      if ( *v68 )
      {
        v62 = _EvaluateUnquotedSpaces(v6, v61, v18, psz, ReturnLength, (const unsigned __int16 **)&ppwsz);
        v11 = ppwsz;
        v18 = v62;
        v68 = ppwsz;
      }
      goto LABEL_108;
    }
    if ( !PathIsFileSpecW(psz) )
    {
      v18 = -2147024891;
      goto LABEL_107;
    }
    v18 = SHStrDupW(psz, &ppwsz);
    if ( v18 < 0 )
    {
LABEL_106:
      FileNameW = PathFindFileNameW(psz);
LABEL_107:
      v11 = v68;
      goto LABEL_108;
    }
    v21 = ppwsz;
    v74 = ppwsz;
    v22 = -1LL;
    v76 = -1;
    v78 = -1;
    phkResult = 0LL;
    hKey = 0LL;
    do
      ++v22;
    while ( ppwsz[v22] );
    v23 = v22 + 1;
    pszPath = 0LL;
    if ( v22 + 1 < v22 )
      goto LABEL_90;
    pszPath = 0LL;
    if ( !is_mul_ok(v23, 2uLL) )
      goto LABEL_90;
    v24 = (const WCHAR *)CoTaskMemAlloc(2 * v23);
    pszPath = v24;
    if ( !v24 )
      goto LABEL_90;
    v25 = v21;
    if ( v23 > 0x7FFFFFFF )
    {
      if ( v22 == -1LL )
        goto LABEL_38;
    }
    else
    {
      if ( v22 < 0x7FFFFFFF )
      {
        v26 = (WCHAR *)v24;
        if ( !v21 )
        {
          v25 = &pszStart;
          v22 = 0LL;
        }
        if ( v23 )
        {
          v27 = v23;
          v28 = 0;
          v29 = 0LL;
          v30 = v22 - v23;
          while ( v27 + v30 && *v25 )
          {
            *v26++ = *v25++;
            ++v29;
            if ( !--v27 )
            {
              --v26;
              v28 = -2147024774;
              --v29;
              break;
            }
          }
          v31 = v23 - v29;
          *v26 = 0;
          if ( v28 >= 0 && v31 > 1 && 2 * v31 > 2 )
            memset_0((void *)&v24[v29 + 1], 0, 2 * v31 - 2);
        }
LABEL_38:
        v32 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
        v33 = RtlNtStatusToDosError(v32);
        if ( v33 > 0 )
          v33 = (unsigned __int16)v33 | 0x80070000;
        if ( v33 < 0 )
          goto LABEL_149;
        v34 = TokenHandle;
        TokenInformation = 1;
        v35 = 0;
        v36 = 0;
        v37 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &v80);
        if ( v37 >= 0 )
        {
          if ( TokenInformation == 2 )
          {
            v36 = 1;
          }
          else if ( TokenInformation == 1 )
          {
            v37 = NtQueryInformationToken(v34, TokenElevation, &v81, 4u, &v80);
            if ( v37 >= 0 )
              v36 = v81 != 0;
          }
        }
        v38 = RtlNtStatusToDosError(v37);
        v39 = v38;
        if ( v38 > 0 )
          v39 = (unsigned __int16)v38 | 0x80070000;
        if ( v39 >= 0 && v36 )
          v35 = 1;
        NtClose(TokenHandle);
        if ( v39 < 0 || v35 )
        {
LABEL_149:
          String = -2147024894;
        }
        else
        {
          String = v76;
          if ( v76 != -1 )
            goto LABEL_68;
          v41 = PathFindFileNameW(pszPath);
          String = StringCchPrintfW(
                     SubKey,
                     0x13AuLL,
                     L"%s\\%s",
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
                     v41);
          if ( String >= 0 && !*PathFindExtensionW(SubKey) )
          {
            v42 = 314LL;
            v43 = SubKey;
            while ( *v43 )
            {
              ++v43;
              if ( !--v42 )
              {
                String = -2147024809;
                goto LABEL_64;
              }
            }
            String = 0;
            v44 = &SubKey[314 - v42];
            v45 = 2147483646LL;
            v46 = (char *)((char *)L".exe" - (char *)v44);
            while ( v45 )
            {
              v47 = *(WCHAR *)((char *)v44 + (_QWORD)v46);
              if ( !v47 )
                break;
              *v44 = v47;
              --v45;
              ++v44;
              if ( !--v42 )
              {
                --v44;
                String = -2147024774;
                break;
              }
            }
            *v44 = 0;
          }
LABEL_64:
          if ( String >= 0 )
          {
            v48 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult);
            String = v48;
            if ( v48 > 0 )
              String = (unsigned __int16)v48 | 0x80070000;
          }
        }
        v76 = String;
LABEL_68:
        if ( String >= 0 )
          String = SHRegGetStringEx(phkResult, 0LL, 0LL, 2, psz, 0x104u);
        if ( String == -2147024894 )
        {
          v49 = v78;
          if ( v78 == -1 )
          {
            v50 = PathFindFileNameW(pszPath);
            v49 = StringCchPrintfW(
                    v85,
                    0x13AuLL,
                    L"%s\\%s",
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
                    v50);
            if ( v49 >= 0 && !*PathFindExtensionW(v85) )
            {
              v51 = 314LL;
              v52 = v85;
              while ( *v52 )
              {
                ++v52;
                if ( !--v51 )
                {
                  v49 = -2147024809;
                  goto LABEL_84;
                }
              }
              v49 = 0;
              v53 = &v85[314 - v51];
              v54 = (char *)((char *)L".exe" - (char *)v53);
              v82 = (char *)((char *)L".exe" - (char *)v53);
              while ( v14 )
              {
                v55 = *(WCHAR *)((char *)v53 + (_QWORD)v54);
                if ( !v55 )
                  break;
                *v53 = v55;
                --v14;
                v54 = v82;
                ++v53;
                if ( !--v51 )
                {
                  --v53;
                  v49 = -2147024774;
                  break;
                }
              }
              *v53 = 0;
            }
LABEL_84:
            if ( v49 >= 0 )
            {
              v56 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v85, 0, 0x20019u, &hKey);
              v49 = v56;
              if ( v56 > 0 )
                v49 = (unsigned __int16)v56 | 0x80070000;
            }
            v78 = v49;
          }
          if ( v49 < 0 )
          {
LABEL_89:
            v21 = v74;
LABEL_90:
            if ( (unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
            {
              v18 = StringCchCopyW(psz, 0x104uLL, v21);
              if ( v18 >= 0 )
              {
                v18 = -2147221003;
                if ( (unsigned int)PathFindOnPathExW(psz, 0LL, 63LL) )
                  v18 = 0;
              }
            }
            else
            {
              v57 = SHGetFolderPathEx(&FOLDERID_System, 0LL, 0LL, psz, 260);
              if ( v57 >= 0 )
              {
                v57 = PathCchAppend(psz, 0x104uLL, v21);
                if ( v57 >= 0 )
                {
                  v57 = -2147221003;
                  if ( !PathIsUNCServerShareW(psz)
                    && (unsigned int)PathFileExistsDefExtAndAttributesW(psz, 111LL, &v82)
                    && ((unsigned __int8)v82 & 0x10) == 0 )
                  {
                    v57 = 0;
                  }
                }
              }
              if ( v57 < 0 )
              {
                v57 = SHGetFolderPathEx(&FOLDERID_Windows, 0LL, 0LL, psz, 260);
                if ( v57 >= 0 )
                {
                  v57 = PathCchAppend(psz, 0x104uLL, v21);
                  if ( v57 >= 0 )
                  {
                    v57 = -2147221003;
                    if ( !PathIsUNCServerShareW(psz)
                      && (unsigned int)PathFileExistsDefExtAndAttributesW(psz, 111LL, &v74)
                      && ((unsigned __int8)v74 & 0x10) == 0 )
                    {
                      v57 = 0;
                    }
                  }
                }
              }
              v18 = v57;
            }
            goto LABEL_101;
          }
          String = SHRegGetStringEx(hKey, 0LL, 0LL, 2, psz, 0x104u);
        }
        if ( String >= 0 )
        {
          StrTrimW(psz, L" ");
          PathUnquoteSpacesW(psz);
          v18 = _PathExeExists(psz);
LABEL_101:
          if ( phkResult )
            RegCloseKey(phkResult);
          if ( hKey )
            RegCloseKey(hKey);
          CoTaskMemFree((LPVOID)pszPath);
          CoTaskMemFree(ppwsz);
          goto LABEL_106;
        }
        goto LABEL_89;
      }
      if ( v22 == -1LL )
        goto LABEL_38;
    }
    *v24 = 0;
    goto LABEL_38;
  }
LABEL_108:
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v18 < 0 )
    return (unsigned int)v18;
  v59 = SHStrDupW(psz, a3);
  v60 = v59;
  if ( !v11 )
  {
    v11 = (LPWSTR)&pszStart;
    v68 = (LPWSTR)&pszStart;
  }
  if ( v59 >= 0 )
  {
    if ( !a4 )
    {
LABEL_121:
      if ( v60 >= 0 )
      {
        if ( a5 )
          v60 = SHStrDupW(v11, a5);
        if ( v60 >= 0 )
          return (unsigned int)v60;
      }
      goto LABEL_167;
    }
    v63 = -1LL;
    v64 = -1LL;
    do
      v10 = FileNameW[++v64] == 0;
    while ( !v10 );
    do
      v10 = v11[++v63] == 0;
    while ( !v10 );
    v65 = v64 + v63;
    v60 = _AllocArray<unsigned short,CTCoAllocPolicy>(v63, 1LL, v64 + v63 + 8, a4);
    if ( v60 >= 0 )
    {
      v66 = StringCchPrintfW(*a4, v65 + 8, L"\"%s\" %s", FileNameW, v68);
      v11 = v68;
      v60 = v66;
      goto LABEL_121;
    }
  }
LABEL_167:
  if ( *a3 )
  {
    CoTaskMemFree(*a3);
    *a3 = 0LL;
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)v60;
}
