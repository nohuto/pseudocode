/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180065208
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800B8324 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000F948 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18028913C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x180289754 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(char *a1, char *a2)
{
  int Error; // ebx
  DWORD FileAttributesW; // esi
  __int64 v5; // rcx
  char *FirstFileW; // rax
  unsigned __int64 v7; // r8
  char v8; // di
  __int64 v10; // rdi
  char *v11; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  *(_WORD *)a2 = 0;
  Error = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( Error >= 0 )
  {
    while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v5, 3u);
      FirstFileW = (char *)FindFirstFileW(pszPath, &FindFileData);
      v11 = FirstFileW;
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && (FindFileData.dwFileAttributes & 0x400) != 0 )
      {
        v10 = CfGetPlaceholderStateFromFindData(&FindFileData) & 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v11);
        v8 = v10 ^ 1;
      }
      else
      {
        if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          FindClose(FirstFileW);
        v8 = 0;
      }
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      else
      {
        Error = 0;
      }
      if ( (FileAttributesW & 0x10) != 0 )
      {
        if ( v8 )
        {
          Error = PathResolveReparsePoints(pszPath, pszPath, v7);
          if ( Error == 1 )
            break;
        }
      }
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    Error = StringCchCopyW(a2, 260LL, (char *)pszPath);
    if ( Error >= 0 )
      return (unsigned int)PathCchAddBackslash((PWSTR)a2, 0x104uLL);
  }
  return (unsigned int)Error;
}
