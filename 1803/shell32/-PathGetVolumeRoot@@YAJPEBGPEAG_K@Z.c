/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x18003CA54
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180062484 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18009E234 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@C.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E828 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x180239320 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  signed int Error; // ebx
  DWORD FileAttributesW; // esi
  char *FirstFileW; // rax
  unsigned __int64 v6; // r8
  char v7; // di
  __int64 v9; // rdi
  __int16 v10; // [rsp+34h] [rbp-CCh]
  char *v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v13; // [rsp+44h] [rbp-BCh]
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a2 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error >= 0 )
  {
    while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) )
    {
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( (`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetCachedFeatureEnabledState();
      v12 = 9;
      LOBYTE(v10) = 3;
      v13 = v10;
      wil_details_FeaturePropertyCache_ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetFeaturePropertyCache'::`2'::data,
        6165239LL,
        &v12,
        1LL,
        3,
        1LL);
      FirstFileW = (char *)FindFirstFileW(pszPath, &FindFileData);
      v11 = FirstFileW;
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL && (FindFileData.dwFileAttributes & 0x400) != 0 )
      {
        v9 = CfGetPlaceholderStateFromFindData(&FindFileData) & 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v11);
        v7 = v9 ^ 1;
      }
      else
      {
        if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          FindClose(FirstFileW);
        v7 = 0;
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
        if ( v7 )
        {
          Error = PathResolveReparsePoints(pszPath, pszPath, v6);
          if ( Error == 1 )
            break;
        }
      }
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    Error = StringCchCopyW(a2, 0x104uLL, pszPath);
    if ( Error >= 0 )
      return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
  }
  return (unsigned int)Error;
}
