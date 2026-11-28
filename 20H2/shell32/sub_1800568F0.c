/*
 * XREFs of sub_1800568F0 @ 0x1800568F0
 * Callers:
 *     sub_180021324 @ 0x180021324 (sub_180021324.c)
 *     SHEvaluateSystemCommandTemplate @ 0x180058E60 (SHEvaluateSystemCommandTemplate.c)
 *     ShellExec_RunDLLW @ 0x1801E1CB0 (ShellExec_RunDLLW.c)
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 *     sub_1803565DC @ 0x1803565DC (sub_1803565DC.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_18044B734 @ 0x18044B734 (sub_18044B734.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800C4874 @ 0x1800C4874 (sub_1800C4874.c)
 *     sub_180110904 @ 0x180110904 (sub_180110904.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022AC64 @ 0x18022AC64 (sub_18022AC64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800568F0(const WCHAR *a1, char a2, LPWSTR *a3, char **a4, LPWSTR *a5)
{
  char *v6; // rbx
  WCHAR v7; // dx
  PWSTR v8; // rax
  __int64 v9; // rax
  LPWSTR v10; // rdi
  WCHAR *FileNameW; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  int v16; // r15d
  unsigned __int64 v17; // r9
  WCHAR v18; // ax
  int v19; // edi
  const WCHAR *v20; // rsi
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  const WCHAR *v23; // rax
  const WCHAR *v24; // r10
  const WCHAR *v25; // r8
  WCHAR *v26; // rdx
  unsigned __int64 v27; // rcx
  int v28; // r11d
  __int64 v29; // r9
  unsigned __int64 v30; // rbx
  WCHAR v31; // ax
  unsigned __int64 v32; // rdi
  NTSTATUS v33; // eax
  signed int v34; // eax
  HANDLE v35; // rbx
  int v36; // edi
  bool v37; // si
  int v38; // eax
  signed int v39; // eax
  signed int v40; // ebx
  int v41; // ebx
  LPWSTR v42; // rax
  __int64 v43; // rcx
  WCHAR *v44; // rax
  WCHAR *v45; // rdx
  __int64 v46; // r8
  char *v47; // r9
  WCHAR v48; // ax
  LSTATUS v49; // eax
  int v50; // ebx
  LPWSTR v51; // rax
  __int64 v52; // rcx
  WCHAR *v53; // rax
  WCHAR *v54; // rax
  char *v55; // rdx
  WCHAR v56; // dx
  LSTATUS v57; // eax
  HRESULT v58; // ebx
  HRESULT v60; // eax
  int v61; // ebx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdi
  LPWSTR v66; // [rsp+30h] [rbp-D0h]
  LPWSTR ppwsz; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-A8h] BYREF
  int TokenInformation; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v72; // [rsp+68h] [rbp-98h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp-90h] BYREF
  int v74; // [rsp+74h] [rbp-8Ch] BYREF
  char *v75; // [rsp+78h] [rbp-88h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-80h] BYREF
  int v77; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  int v79; // [rsp+98h] [rbp-68h]
  LPCWSTR pszPath; // [rsp+A0h] [rbp-60h]
  WCHAR psz[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[320]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR v83[320]; // [rsp+540h] [rbp+440h] BYREF

  v6 = (char *)a1;
  if ( *a1 == 34 )
  {
    v7 = 34;
    ++a1;
  }
  else
  {
    v7 = 32;
  }
  v8 = StrChrW_0(a1, v7);
  if ( !v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&v6[2 * v9] );
    v10 = (LPWSTR)&v6[2 * v9];
    goto LABEL_7;
  }
  v10 = v8 + 1;
  v66 = v8 + 1;
  if ( *(_WORD *)v6 == 34 && *v10 == 32 )
  {
    v10 = v8 + 2;
LABEL_7:
    v66 = v10;
  }
  ppwsz = v10;
  FileNameW = psz;
  v12 = ((char *)v10 - v6) >> 1;
  v13 = 2147483646LL;
  if ( v12 > 0x7FFFFFFE )
  {
    psz[0] = 0;
    v16 = -2147024809;
    goto LABEL_108;
  }
  v14 = 260LL;
  v15 = psz;
  v16 = 0;
  v17 = v12 - 260;
  while ( v17 + v14 )
  {
    v18 = *(WCHAR *)((char *)v15 + v6 - (char *)psz);
    if ( !v18 )
      break;
    *v15++ = v18;
    if ( !--v14 )
    {
      --v15;
      v16 = -2147024774;
      break;
    }
  }
  *v15 = 0;
  if ( v16 >= 0 )
  {
    StrTrimW(psz, L" \t");
    if ( psz[0] == 34 )
    {
      v19 = 1;
      PathUnquoteSpacesW(psz);
    }
    else
    {
      v19 = 0;
    }
    if ( PathIsUNCW(psz) || PathGetDriveNumberW(psz) != -1 && psz[2] == 92 )
    {
      if ( (a2 & 1) != 0 && v19 )
      {
        v16 = 0;
        goto LABEL_107;
      }
      v16 = -2147024893;
      if ( v19 || !(unsigned int)sub_180110904(psz) )
      {
        v16 = sub_1800C4874(psz);
        if ( v16 >= 0 || v19 )
          goto LABEL_107;
      }
      v10 = v66;
      if ( *v66 )
      {
        v16 = sub_18022AC64(v6, v62, (unsigned int)v16, psz);
        v10 = ppwsz;
        v66 = ppwsz;
      }
      goto LABEL_108;
    }
    if ( !PathIsFileSpecW(psz) )
    {
      v16 = -2147024891;
      goto LABEL_107;
    }
    v16 = SHStrDupW(psz, &ppwsz);
    if ( v16 < 0 )
    {
LABEL_106:
      FileNameW = PathFindFileNameW(psz);
LABEL_107:
      v10 = v66;
      goto LABEL_108;
    }
    v20 = ppwsz;
    v72 = ppwsz;
    phkResult = 0LL;
    v77 = -1;
    hKey = 0LL;
    v79 = -1;
    v21 = -1LL;
    do
      ++v21;
    while ( ppwsz[v21] );
    pszPath = 0LL;
    v22 = v21 + 1;
    if ( v21 + 1 < v21 )
      goto LABEL_90;
    if ( !is_mul_ok(v22, 2uLL) )
      goto LABEL_90;
    v23 = (const WCHAR *)CoTaskMemAlloc(2 * v22);
    v24 = v23;
    pszPath = v23;
    if ( !v23 )
      goto LABEL_90;
    v25 = v20;
    if ( v22 <= 0x7FFFFFFF )
    {
      if ( v21 < 0x7FFFFFFF )
      {
        v26 = (WCHAR *)v23;
        if ( !v20 )
        {
          v25 = &pszStart;
          v21 = 0LL;
        }
        if ( v22 )
        {
          v27 = v22;
          v28 = 0;
          v29 = 0LL;
          v30 = v21 - v22;
          while ( v27 + v30 )
          {
            v31 = *v25;
            if ( !*v25 )
              break;
            ++v25;
            *v26++ = v31;
            ++v29;
            if ( !--v27 )
            {
              --v26;
              --v29;
              v28 = -2147024774;
              break;
            }
          }
          *v26 = 0;
          v32 = v22 - v29;
          if ( v28 >= 0 && v32 > 1 && 2 * v32 > 2 )
            memset((void *)&v24[v29 + 1], 0, 2 * v32 - 2);
        }
LABEL_38:
        v33 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
        v34 = RtlNtStatusToDosError(v33);
        if ( v34 > 0 )
          v34 = (unsigned __int16)v34 | 0x80070000;
        if ( v34 < 0 )
          goto LABEL_147;
        v35 = TokenHandle;
        v36 = 0;
        TokenInformation = 1;
        v37 = 0;
        v38 = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
        if ( v38 >= 0 )
        {
          if ( TokenInformation == 2 )
          {
            v37 = 1;
          }
          else if ( TokenInformation == 1 )
          {
            v38 = NtQueryInformationToken(v35, TokenElevation, &v74, 4u, &ReturnLength);
            if ( v38 >= 0 )
              v37 = v74 != 0;
          }
        }
        v39 = RtlNtStatusToDosError(v38);
        v40 = v39;
        if ( v39 > 0 )
          v40 = (unsigned __int16)v39 | 0x80070000;
        if ( v40 >= 0 && v37 )
          v36 = 1;
        NtClose(TokenHandle);
        if ( v40 < 0 || v36 )
        {
LABEL_147:
          v41 = -2147024894;
        }
        else
        {
          v41 = v77;
          if ( v77 != -1 )
            goto LABEL_68;
          v42 = PathFindFileNameW(pszPath);
          v41 = sub_180056860(
                  (char *)SubKey,
                  314LL,
                  (const char *)L"%s\\%s",
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
                  v42);
          if ( v41 >= 0 && !*PathFindExtensionW(SubKey) )
          {
            v43 = 314LL;
            v44 = SubKey;
            while ( *v44 )
            {
              ++v44;
              if ( !--v43 )
              {
                v41 = -2147024809;
                goto LABEL_64;
              }
            }
            v45 = &SubKey[314 - v43];
            v41 = 0;
            v46 = 2147483646LL;
            v47 = (char *)((char *)L".exe" - (char *)v45);
            while ( v46 )
            {
              v48 = *(WCHAR *)((char *)v45 + (_QWORD)v47);
              if ( !v48 )
                break;
              *v45++ = v48;
              --v46;
              if ( !--v43 )
              {
                --v45;
                v41 = -2147024774;
                break;
              }
            }
            *v45 = 0;
          }
LABEL_64:
          if ( v41 >= 0 )
          {
            v49 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult);
            v41 = v49;
            if ( v49 > 0 )
              v41 = (unsigned __int16)v49 | 0x80070000;
          }
        }
        v77 = v41;
LABEL_68:
        if ( v41 >= 0 )
          v41 = sub_1800B0A1C((_DWORD)phkResult, 0, 0, 2, (__int64)psz, 260);
        if ( v41 == -2147024894 )
        {
          v50 = v79;
          if ( v79 == -1 )
          {
            v51 = PathFindFileNameW(pszPath);
            v50 = sub_180056860(
                    (char *)v83,
                    314LL,
                    (const char *)L"%s\\%s",
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
                    v51);
            if ( v50 >= 0 && !*PathFindExtensionW(v83) )
            {
              v52 = 314LL;
              v53 = v83;
              while ( *v53 )
              {
                ++v53;
                if ( !--v52 )
                {
                  v50 = -2147024809;
                  goto LABEL_84;
                }
              }
              v54 = &v83[314 - v52];
              v50 = 0;
              v55 = (char *)((char *)L".exe" - (char *)v54);
              v75 = (char *)((char *)L".exe" - (char *)v54);
              while ( v13 )
              {
                v56 = *(WCHAR *)((char *)v54 + (_QWORD)v55);
                if ( !v56 )
                  break;
                *v54++ = v56;
                --v13;
                --v52;
                v55 = v75;
                if ( !v52 )
                {
                  --v54;
                  v50 = -2147024774;
                  break;
                }
              }
              *v54 = 0;
            }
LABEL_84:
            if ( v50 >= 0 )
            {
              v57 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v83, 0, 0x20019u, &hKey);
              v50 = v57;
              if ( v57 > 0 )
                v50 = (unsigned __int16)v57 | 0x80070000;
            }
            v79 = v50;
          }
          if ( v50 < 0 )
          {
LABEL_89:
            v20 = v72;
LABEL_90:
            if ( (unsigned int)SHCORE_190(&unk_180601860) )
            {
              v16 = sub_180055790(psz, 260LL, (__int64)v20);
              if ( v16 >= 0 )
              {
                v16 = -2147221003;
                if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_6(psz, 0LL, 63LL) )
                  v16 = 0;
              }
            }
            else
            {
              v58 = SHGetFolderPathEx_0(&xmmword_1805F49F8, 0LL, 0LL, psz, 260);
              if ( v58 >= 0 )
              {
                v58 = PathCchAppend(psz, 0x104uLL, v20);
                if ( v58 >= 0 )
                {
                  v58 = -2147221003;
                  if ( !PathIsUNCServerShareW(psz)
                    && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_511(psz, 111LL, &v75)
                    && ((unsigned __int8)v75 & 0x10) == 0 )
                  {
                    v58 = 0;
                  }
                }
              }
              if ( v58 < 0 )
              {
                v58 = SHGetFolderPathEx_0(&stru_1805F4A08, 0LL, 0LL, psz, 260);
                if ( v58 >= 0 )
                {
                  v58 = PathCchAppend(psz, 0x104uLL, v20);
                  if ( v58 >= 0 )
                  {
                    v58 = -2147221003;
                    if ( !PathIsUNCServerShareW(psz)
                      && (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_511(psz, 111LL, &v72)
                      && ((unsigned __int8)v72 & 0x10) == 0 )
                    {
                      v58 = 0;
                    }
                  }
                }
              }
              v16 = v58;
            }
            goto LABEL_101;
          }
          v41 = sub_1800B0A1C((_DWORD)hKey, 0, 0, 2, (__int64)psz, 260);
        }
        if ( v41 >= 0 )
        {
          StrTrimW(psz, &word_1805F68C8);
          PathUnquoteSpacesW(psz);
          v16 = sub_1800C4874(psz);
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
      if ( v21 == -1LL )
        goto LABEL_38;
    }
    *v23 = 0;
    goto LABEL_38;
  }
LABEL_108:
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v16 < 0 )
    return (unsigned int)v16;
  v60 = SHStrDupW(psz, a3);
  v61 = v60;
  if ( !v10 )
  {
    v10 = (LPWSTR)&pszStart;
    v66 = (LPWSTR)&pszStart;
  }
  if ( v60 >= 0 )
  {
    if ( !a4 )
    {
LABEL_121:
      if ( v61 >= 0 )
      {
        if ( a5 )
          v61 = SHStrDupW(v10, a5);
        if ( v61 >= 0 )
          return (unsigned int)v61;
      }
      goto LABEL_166;
    }
    v63 = -1LL;
    v64 = -1LL;
    do
      ++v64;
    while ( FileNameW[v64] );
    do
      ++v63;
    while ( v10[v63] );
    v65 = v64 + v63;
    v61 = sub_1800A6EE0(v63, 1LL, v64 + v63 + 8, a4);
    if ( v61 >= 0 )
    {
      v61 = sub_180056860(*a4, v65 + 8, (const char *)L"\"%s\" %s", FileNameW, v66);
      v10 = v66;
      goto LABEL_121;
    }
  }
LABEL_166:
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
  return (unsigned int)v61;
}
