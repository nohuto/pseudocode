/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180002470
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x18008F074 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x18004D6D4 (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180061D90 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x18008F3B4 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall _EvaluateRelative(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v5; // rdi
  WCHAR *v6; // rax
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rsi
  int v10; // ebx
  NTSTATUS v11; // eax
  signed int v12; // eax
  signed int v13; // edi
  signed int String; // ebx
  LPWSTR FileNameW; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  WCHAR *v18; // rdx
  __int64 v19; // r8
  char *v20; // r9
  WCHAR v21; // ax
  LSTATUS v22; // eax
  signed int v23; // ebx
  LPWSTR v24; // rax
  __int64 v25; // rcx
  WCHAR *v26; // rax
  WCHAR *v27; // rax
  char *v28; // r13
  WCHAR v29; // dx
  LSTATUS v30; // eax
  HRESULT v31; // ebx
  int v32; // edi
  bool v34[8]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-A0h]
  HKEY phkResult; // [rsp+70h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h]
  WCHAR *v41; // [rsp+80h] [rbp-88h]
  WCHAR pszPath[320]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR SubKey[320]; // [rsp+308h] [rbp+200h] BYREF

  v2 = -1LL;
  hKey = 0LL;
  phkResult = 0LL;
  LODWORD(v38) = -1;
  LODWORD(v40) = -1;
  do
    ++v2;
  while ( a1[v2] );
  v5 = v2 + 1;
  v41 = 0LL;
  if ( v2 + 1 < v2 )
    goto LABEL_54;
  if ( !is_mul_ok(v5, 2uLL) )
    goto LABEL_54;
  v6 = (WCHAR *)CoTaskMemAlloc(2 * v5);
  v41 = v6;
  if ( !v6 )
    goto LABEL_54;
  StringCchCopyNExW(v6, v2 + 1, a1, v2, 0LL, 0LL, 0x300u);
  v7 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v8 = RtlNtStatusToDosError(v7);
  if ( v8 > 0 )
    v8 = (unsigned __int16)v8 | 0x80070000;
  v9 = 2147483646LL;
  if ( v8 < 0 )
    goto LABEL_72;
  v10 = 0;
  v11 = _LUAIsElevatedToken(TokenHandle, v34, &v34[1]);
  v12 = RtlNtStatusToDosError(v11);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v13 >= 0 && v34[0] )
    v10 = 1;
  NtClose(TokenHandle);
  if ( v13 < 0 || v10 )
  {
LABEL_72:
    String = -2147024894;
LABEL_32:
    LODWORD(v38) = String;
    goto LABEL_33;
  }
  String = v38;
  if ( (_DWORD)v38 == -1 )
  {
    FileNameW = PathFindFileNameW(v41);
    String = StringCchPrintfW(
               pszPath,
               0x13AuLL,
               L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
               FileNameW);
    if ( String >= 0 && !*PathFindExtensionW(pszPath) )
    {
      v16 = 314LL;
      v17 = pszPath;
      while ( *v17 )
      {
        ++v17;
        if ( !--v16 )
        {
          String = -2147024809;
          goto LABEL_29;
        }
      }
      v18 = &pszPath[314 - v16];
      String = 0;
      v19 = 2147483646LL;
      v20 = (char *)((char *)L".exe" - (char *)v18);
      while ( v19 )
      {
        v21 = *(WCHAR *)((char *)v18 + (_QWORD)v20);
        if ( !v21 )
          break;
        *v18 = v21;
        --v19;
        ++v18;
        if ( !--v16 )
        {
          --v18;
          String = -2147024774;
          break;
        }
      }
      *v18 = 0;
    }
LABEL_29:
    if ( String >= 0 )
    {
      v22 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPath, 0, 0x20019u, &hKey);
      String = v22;
      if ( v22 > 0 )
        String = (unsigned __int16)v22 | 0x80070000;
    }
    goto LABEL_32;
  }
LABEL_33:
  if ( String >= 0 )
    String = SHRegGetStringEx(hKey, 0LL, 0LL, 2, a2, 0x104u);
  if ( String == -2147024894 )
  {
    v23 = v40;
    if ( (_DWORD)v40 == -1 )
    {
      v24 = PathFindFileNameW(v41);
      v23 = StringCchPrintfW(
              SubKey,
              0x13AuLL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
              v24);
      if ( v23 >= 0 && !*PathFindExtensionW(SubKey) )
      {
        v25 = 314LL;
        v26 = SubKey;
        while ( *v26 )
        {
          ++v26;
          if ( !--v25 )
          {
            v23 = -2147024809;
            goto LABEL_49;
          }
        }
        v23 = 0;
        v27 = &SubKey[314 - v25];
        v28 = (char *)((char *)L".exe" - (char *)v27);
        while ( v9 )
        {
          v29 = *(_WORD *)&v28[(_QWORD)v27];
          if ( !v29 )
            break;
          *v27 = v29;
          --v9;
          ++v27;
          if ( !--v25 )
          {
            --v27;
            v23 = -2147024774;
            break;
          }
        }
        *v27 = 0;
      }
LABEL_49:
      if ( v23 >= 0 )
      {
        v30 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult);
        v23 = v30;
        if ( v30 > 0 )
          v23 = (unsigned __int16)v30 | 0x80070000;
      }
      LODWORD(v40) = v23;
    }
    if ( v23 < 0 )
      goto LABEL_54;
    String = SHRegGetStringEx(phkResult, 0LL, 0LL, 2, a2, 0x104u);
  }
  if ( String >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    v32 = _PathExeExists(a2);
    goto LABEL_65;
  }
LABEL_54:
  if ( (unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v32 = StringCchCopyW(a2, 0x104uLL, a1);
    if ( v32 >= 0 )
    {
      v32 = -2147221003;
      if ( (unsigned int)PathFindOnPathExW(a2, 0LL, 63LL) )
        v32 = 0;
    }
  }
  else
  {
    v31 = SHGetFolderPathEx(&FOLDERID_System, 0LL, 0LL, a2, 260);
    if ( v31 >= 0 )
    {
      v31 = PathCchAppend(a2, 0x104uLL, a1);
      if ( v31 >= 0 )
      {
        v31 = -2147221003;
        if ( !PathIsUNCServerShareW(a2)
          && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, &v36)
          && (v36 & 0x10) == 0 )
        {
          v31 = 0;
        }
      }
    }
    if ( v31 < 0 )
    {
      v31 = SHGetFolderPathEx(&FOLDERID_Windows, 0LL, 0LL, a2, 260);
      if ( v31 >= 0 )
      {
        v31 = PathCchAppend(a2, 0x104uLL, a1);
        if ( v31 >= 0 )
        {
          v31 = -2147221003;
          if ( !PathIsUNCServerShareW(a2)
            && (unsigned int)PathFileExistsDefExtAndAttributesW(a2, 111LL, &TokenHandle)
            && ((unsigned __int8)TokenHandle & 0x10) == 0 )
          {
            v31 = 0;
          }
        }
      }
    }
    v32 = v31;
  }
LABEL_65:
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  CoTaskMemFree(v41);
  return (unsigned int)v32;
}
