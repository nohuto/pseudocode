/*
 * XREFs of CompareStringOrdinal @ 0x180020B60
 * Callers:
 *     GetNormalizedExtensionCategory @ 0x180001228 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180001268 (VerifyExtension.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18000A718 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18000B21C (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180018E98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180021120 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180080D60 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     GetGeoInfoFromRegionName @ 0x1800D1300 (GetGeoInfoFromRegionName.c)
 *     MinSortCompareString @ 0x1800D2000 (MinSortCompareString.c)
 *     RemoveExtensionProgIds @ 0x1800DE290 (RemoveExtensionProgIds.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800DFCF0 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0B00 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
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
