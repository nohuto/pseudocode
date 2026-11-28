/*
 * XREFs of CompareStringOrdinal @ 0x18003BAD0
 * Callers:
 *     IsMrtResourceRedirectionEnabled @ 0x1800044B0 (IsMrtResourceRedirectionEnabled.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180007FE8 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18003B61C (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003B790 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003BE80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18003ECA0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionProperty @ 0x18008ADC0 (GetExtensionProperty.c)
 *     RemoveExtensionProgIds @ 0x18008B1C0 (RemoveExtensionProgIds.c)
 *     VerifyExtension @ 0x18008B904 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18008B978 (GetNormalizedExtensionCategory.c)
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x18008BA54 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 *     EnumSystemGeoNames @ 0x1800F9620 (EnumSystemGeoNames.c)
 *     GetGeoInfoFromRegionName @ 0x1800F97A0 (GetGeoInfoFromRegionName.c)
 *     SetUserGeoName @ 0x1800F9B90 (SetUserGeoName.c)
 *     MinSortCompareString @ 0x1800FA4E0 (MinSortCompareString.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x18010967C (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1801097E8 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18010C340 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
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
