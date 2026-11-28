/*
 * XREFs of CompareStringOrdinal @ 0x180041190
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180022EA4 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800410B4 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180042978 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180043E90 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180072660 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     GetGeoInfoFromRegionName @ 0x1800B9D44 (GetGeoInfoFromRegionName.c)
 *     MinSortCompareString @ 0x1800BAA00 (MinSortCompareString.c)
 *     RemoveExtensionProgIds @ 0x1800C9690 (RemoveExtensionProgIds.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800CC1F0 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetNormalizedExtensionCategory @ 0x1800CCF50 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x1800CD03C (VerifyExtension.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CD350 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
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
