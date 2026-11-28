/*
 * XREFs of ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180025758
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800254BC (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180025758 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?is_extended_length_path@wil@@YA_NPEB_W@Z @ 0x1800129D0 (-is_extended_length_path@wil@@YA_NPEB_W@Z.c)
 *     ?path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z @ 0x1800129F8 (-path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z.c)
 *     ??$GetFullPathNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEB_WAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEAPEB_W@Z @ 0x180012BF8 (--$GetFullPathNameW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-Lo.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z @ 0x180012C40 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180012D78 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180025758 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEB_WPEAU_WIN32_FIND_DATAW@@KK@Z @ 0x180026608 (-TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041E38 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041E5C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041EC0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEA_WXZ @ 0x1800420F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall wilpatch::RemoveDirectoryRecursiveNoThrow(char *a1, const wchar_t *a2, void *a3)
{
  int v4; // r14d
  const char *v6; // r9
  const WCHAR *v7; // rbx
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r9
  ULONG v11; // edi
  int v12; // eax
  PWSTR *v13; // rax
  HRESULT v14; // eax
  const wchar_t *v15; // rdx
  HANDLE FirstFileW; // rdi
  const char *v17; // r9
  __int64 v18; // rdx
  unsigned int LastError; // eax
  PWSTR *v20; // rax
  HRESULT v21; // eax
  int v22; // eax
  const char *v23; // r9
  const char *v24; // r9
  DWORD FileAttributesW; // eax
  DWORD v26; // eax
  DWORD v27; // eax
  unsigned int v28; // eax
  DWORD v29; // eax
  __int64 v30; // rdx
  unsigned int v32; // [rsp+20h] [rbp-E0h]
  char FileInformation[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpPathName; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE hFile; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v38; // [rsp+58h] [rbp-A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  pszPathIn = 0LL;
  v4 = (int)a2;
  if ( wil::is_extended_length_path((const wchar_t *)a1, a2) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
      &hFile,
      a1,
      0xFFFFFFFFFFFFFFFFuLL,
      v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator=(
      &pszPathIn,
      &hFile);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&hFile);
    v7 = pszPathIn;
    if ( !pszPathIn )
    {
      v8 = -2147024882;
      v9 = 68LL;
      v10 = 2147942414LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
        (const char *)v10);
      goto LABEL_58;
    }
    v11 = 16;
  }
  else
  {
    v12 = wil::GetFullPathNameW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>,256>(
            (__int64)a1,
            (__int64)&pszPathIn);
    v8 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v9 = 76LL;
      goto LABEL_7;
    }
    v7 = pszPathIn;
    v11 = 1;
  }
  lpFileName = 0LL;
  v13 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(&lpFileName);
  v14 = PathAllocCombine(v7, L"*", v11, v13);
  v8 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
      (const char *)(unsigned int)v14);
    goto LABEL_57;
  }
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  v38 = FirstFileW;
  if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v18 = 85LL;
LABEL_13:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v18,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                  v17);
    goto LABEL_14;
  }
  while ( 1 )
  {
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 && wil::path_is_dot_or_dotdot((wil *)FindFileData.cFileName, v15) )
      goto LABEL_33;
    lpPathName = 0LL;
    v20 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::operator&(&lpPathName);
    v21 = PathAllocCombine(v7, FindFileData.cFileName, 0x18u, v20);
    v8 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
        (const char *)(unsigned int)v21);
      goto LABEL_55;
    }
    if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
      break;
    wilpatch::TryCreateFileCanRecurseIntoDirectory(&hFile, lpPathName, &FindFileData);
    if ( (char *)hFile - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( (FindFileData.dwFileAttributes & 0x400) == 0 )
      {
        v29 = GetLastError();
        if ( !v29 )
        {
          v8 = 0;
          goto LABEL_44;
        }
        v28 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x73,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                (const char *)v29,
                v32);
        goto LABEL_42;
      }
      if ( !RemoveDirectoryW(lpPathName) )
      {
        v28 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x6E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                v23);
LABEL_42:
        v8 = v28;
        goto LABEL_44;
      }
    }
    else
    {
      v22 = wilpatch::RemoveDirectoryRecursiveNoThrow(lpPathName, v4 & 0xFFFFFFFE, hFile);
      v8 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
          (const char *)(unsigned int)v22);
LABEL_44:
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
        goto LABEL_55;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
LABEL_32:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&lpPathName);
LABEL_33:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
    {
      v27 = GetLastError();
      if ( v27 == 18 )
      {
        if ( (v4 & 1) == 0 )
        {
          if ( a3 == (void *)-1LL )
          {
            if ( !RemoveDirectoryW(v7) )
            {
              v18 = 167LL;
              goto LABEL_13;
            }
          }
          else
          {
            FileInformation[0] = 1;
            if ( !SetFileInformationByHandle(a3, FileDispositionInfo, FileInformation, 1u) )
            {
              v18 = 163LL;
              goto LABEL_13;
            }
          }
        }
      }
      else if ( v27 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x99,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                      (const char *)v27,
                      v32);
LABEL_14:
        v8 = LastError;
        goto LABEL_56;
      }
      v8 = 0;
      goto LABEL_56;
    }
  }
  if ( DeleteFileW(lpPathName) )
    goto LABEL_32;
  if ( (v4 & 2) != 0 && GetLastError() == 5 )
  {
    FileAttributesW = GetFileAttributesW(lpPathName);
    if ( (FileAttributesW & 1) == 0 )
    {
      v30 = 130LL;
      goto LABEL_48;
    }
    v26 = FileAttributesW & 0xFFFFFFFE;
    if ( !v26 )
      v26 = 128;
    SetFileAttributesW(lpPathName, v26);
    if ( !DeleteFileW(lpPathName) )
    {
      v30 = 141LL;
      goto LABEL_48;
    }
    goto LABEL_32;
  }
  v30 = 126LL;
LABEL_48:
  v8 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)v30,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
         v24);
LABEL_55:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&lpPathName);
LABEL_56:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v38);
LABEL_57:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&lpFileName);
LABEL_58:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&pszPathIn);
  return v8;
}
