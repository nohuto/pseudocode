/*
 * XREFs of ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180016D98
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800169AC (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180016D98 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEA_W_KPEA_K@Z@wistd@@@Z @ 0x180014E10 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6A.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z @ 0x18001504C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800151AC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180016D98 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEB_WPEAU_WIN32_FIND_DATAW@@KK@Z @ 0x1800172B4 (-TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005F1D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800889BC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180089A5C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

__int64 __fastcall wilpatch::RemoveDirectoryRecursiveNoThrow(char *a1, int a2, void *a3)
{
  const WCHAR *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r9
  ULONG v10; // edi
  int v11; // eax
  PWSTR *v12; // rax
  HRESULT v13; // eax
  HANDLE FirstFileW; // rdi
  const char *v15; // r9
  __int64 v16; // rdx
  unsigned int LastError; // eax
  PWSTR *v18; // rax
  HRESULT v19; // eax
  int v20; // eax
  const char *v21; // r9
  const char *v22; // r9
  DWORD FileAttributesW; // edx
  DWORD v24; // edx
  DWORD v25; // eax
  unsigned int v26; // eax
  DWORD v27; // eax
  __int64 v28; // rdx
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  char FileInformation[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpPathName; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hFile; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v36; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v37[14]; // [rsp+60h] [rbp-A0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  pszPathIn = 0LL;
  if ( !wcsncmp((const wchar_t *)a1, L"\\\\?\\", 4uLL) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>>(
      &hFile,
      a1,
      0xFFFFFFFFFFFFFFFFuLL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>::operator=(
      &pszPathIn,
      &hFile);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&hFile);
    v6 = pszPathIn;
    if ( !pszPathIn )
    {
      v7 = -2147024882;
      v8 = 78LL;
      v9 = 2147942414LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
        (const char *)v9);
      goto LABEL_61;
    }
    v10 = 16;
  }
  else
  {
    hFile = a1;
    v37[0] = off_180264DE8;
    v37[1] = &hFile;
    v37[13] = v37;
    v11 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>>,256>(
            (__int64)&pszPathIn,
            (__int64)v37);
    v7 = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v8 = 86LL;
      goto LABEL_7;
    }
    v6 = pszPathIn;
    v10 = 1;
  }
  lpFileName = 0LL;
  v12 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&lpFileName);
  v13 = PathAllocCombine(v6, L"*", v10, v12);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
      (const char *)(unsigned int)v13);
    goto LABEL_60;
  }
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  v36 = FirstFileW;
  if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v16 = 95LL;
LABEL_13:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v16,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                  v15);
    goto LABEL_14;
  }
  while ( 1 )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0
      && FindFileData.cFileName[0] == 46
      && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
    {
      goto LABEL_36;
    }
    lpPathName = 0LL;
    v18 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&lpPathName);
    v19 = PathAllocCombine(v6, FindFileData.cFileName, 0x18u, v18);
    v7 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
        (const char *)(unsigned int)v19);
      goto LABEL_58;
    }
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
      break;
    wilpatch::TryCreateFileCanRecurseIntoDirectory(&hFile, lpPathName, &FindFileData);
    if ( (char *)hFile - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( (FindFileData.dwFileAttributes & 0x400) == 0 )
      {
        v27 = GetLastError();
        if ( !v27 )
        {
          v7 = 0;
          goto LABEL_47;
        }
        v26 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x7D,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                (const char *)v27,
                v30);
        goto LABEL_45;
      }
      if ( !RemoveDirectoryW(lpPathName) )
      {
        v26 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x78,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                v21);
LABEL_45:
        v7 = v26;
        goto LABEL_47;
      }
    }
    else
    {
      v20 = wilpatch::RemoveDirectoryRecursiveNoThrow(lpPathName, a2 & 0xFFFFFFFE);
      v7 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
          (const char *)(unsigned int)v20);
LABEL_47:
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
        goto LABEL_58;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
LABEL_35:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&lpPathName);
LABEL_36:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
    {
      v25 = GetLastError();
      if ( v25 == 18 )
      {
        if ( (a2 & 1) == 0 )
        {
          if ( a3 == (void *)-1LL )
          {
            if ( !RemoveDirectoryW(v6) )
            {
              v16 = 177LL;
              goto LABEL_13;
            }
          }
          else
          {
            FileInformation[0] = 1;
            if ( !SetFileInformationByHandle(a3, FileDispositionInfo, FileInformation, 1u) )
            {
              v16 = 173LL;
              goto LABEL_13;
            }
          }
        }
      }
      else if ( v25 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xA3,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                      (const char *)v25,
                      v30);
LABEL_14:
        v7 = LastError;
        goto LABEL_59;
      }
      v7 = 0;
      goto LABEL_59;
    }
  }
  if ( DeleteFileW(lpPathName) )
    goto LABEL_35;
  if ( (a2 & 2) != 0 && GetLastError() == 5 )
  {
    FileAttributesW = GetFileAttributesW(lpPathName);
    if ( (FileAttributesW & 1) == 0 )
    {
      v28 = 140LL;
      goto LABEL_51;
    }
    v24 = FileAttributesW & 0xFFFFFFFE;
    if ( !v24 )
      v24 = 128;
    SetFileAttributesW(lpPathName, v24);
    if ( !DeleteFileW(lpPathName) )
    {
      v28 = 151LL;
      goto LABEL_51;
    }
    goto LABEL_35;
  }
  v28 = 136LL;
LABEL_51:
  v7 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)v28,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
         v22);
LABEL_58:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&lpPathName);
LABEL_59:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
LABEL_60:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&lpFileName);
LABEL_61:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pszPathIn);
  return v7;
}
