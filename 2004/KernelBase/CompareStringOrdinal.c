/*
 * XREFs of CompareStringOrdinal @ 0x18003E3A0
 * Callers:
 *     IsMrtResourceRedirectionEnabled @ 0x180003FD0 (IsMrtResourceRedirectionEnabled.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180038C3C (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003DEE8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003E060 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18005F110 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     RemoveExtensionProgIds @ 0x1800835F0 (RemoveExtensionProgIds.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x1800844E4 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     GetExtensionProperty @ 0x180085810 (GetExtensionProperty.c)
 *     VerifyExtension @ 0x180085D50 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180085DC4 (GetNormalizedExtensionCategory.c)
 *     EnumSystemGeoNames @ 0x1800D6CE0 (EnumSystemGeoNames.c)
 *     GetGeoInfoFromRegionName @ 0x1800D6E60 (GetGeoInfoFromRegionName.c)
 *     SetUserGeoName @ 0x1800D7250 (SetUserGeoName.c)
 *     MinSortCompareString @ 0x1800D7BA0 (MinSortCompareString.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x1800E6DF0 (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800E6F5C (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9BB0 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase <= 1 && lpString1 && lpString2 )
  {
    if ( cchCount1 >= 0 || cchCount2 >= 0 )
      return CompareStringOrdinalCounted(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
    if ( cchCount1 == -1 && cchCount2 == -1 )
      return CompareStringOrdinalNullTerminated(lpString1, (int)lpString2, (LPCWCH)bIgnoreCase, -1, bIgnoreCase);
  }
  SetLastError_0(0x57u);
  return 0;
}
