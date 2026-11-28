/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180051C20
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800523E0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BEF30 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180281F9C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x1802825B4 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(char *a1, char *a2)
{
  int Error; // ebx
  DWORD FileAttributesW; // esi
  char *FirstFileW; // rax
  unsigned __int64 v6; // r8
  char *v7; // rcx
  char v8; // di
  __int64 v10; // rdi
  __int64 v11; // [rsp+30h] [rbp-D0h]
  char *v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v14; // [rsp+44h] [rbp-BCh]
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *(_WORD *)a2 = 0;
  Error = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( Error >= 0 )
  {
    while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetCachedFeatureEnabledState();
      LODWORD(v11) = 9;
      v13 = 9;
      BYTE4(v11) = 3;
      v14 = WORD2(v11);
      wil::details::ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
        6165239LL,
        &v13,
        1LL,
        3,
        1LL,
        v11);
      FirstFileW = (char *)FindFirstFileW(pszPath, &FindFileData);
      v12 = FirstFileW;
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && (FindFileData.dwFileAttributes & 0x400) != 0 )
      {
        v10 = CfGetPlaceholderStateFromFindData(&FindFileData) & 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v12);
        v8 = v10 ^ 1;
      }
      else
      {
        v7 = FirstFileW - 1;
        if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          FindClose(FirstFileW);
        v8 = 0;
      }
      if ( FileAttributesW == -1 )
      {
        Error = ResultFromKnownLastError(v7);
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
          Error = PathResolveReparsePoints(pszPath, pszPath, v6);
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
