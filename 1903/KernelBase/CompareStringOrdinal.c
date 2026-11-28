/*
 * XREFs of CompareStringOrdinal @ 0x180021AC0
 * Callers:
 *     VerifyExtension @ 0x1800047C8 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180004874 (GetNormalizedExtensionCategory.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x1800216B8 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180021790 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180045934 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180061870 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180061938 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     GetGeoInfoFromRegionName @ 0x1800D0240 (GetGeoInfoFromRegionName.c)
 *     MinSortCompareString @ 0x1800D0FA0 (MinSortCompareString.c)
 *     RemoveExtensionProgIds @ 0x1800DDD90 (RemoveExtensionProgIds.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800DF6AC (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0570 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E0B80 (GetExtensionProperty.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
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
