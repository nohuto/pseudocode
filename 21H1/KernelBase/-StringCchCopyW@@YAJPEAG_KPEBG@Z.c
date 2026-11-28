/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0
 * Callers:
 *     WerpRegisterMetadata @ 0x180002F9C (WerpRegisterMetadata.c)
 *     PathRelativePathToW @ 0x180003A90 (PathRelativePathToW.c)
 *     CheckGroupPolicyEnabled @ 0x1800048A0 (CheckGroupPolicyEnabled.c)
 *     SHLoadIndirectStringInternal @ 0x180014FF0 (SHLoadIndirectStringInternal.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x1800167D4 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     Internal_EnumSystemLocales @ 0x180019A70 (Internal_EnumSystemLocales.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800237B4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800243D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrDupW @ 0x180026150 (StrDupW.c)
 *     PathCchCombineEx @ 0x1800276B0 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180027AF0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     OpenRegKeyForUser @ 0x180031010 (OpenRegKeyForUser.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180031FC0 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ValidateLocaleRegistryKey @ 0x1800334C8 (ValidateLocaleRegistryKey.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180034234 (-WerpInitPEBStore@@YAJXZ.c)
 *     UrlCanonicalizeW @ 0x180035C10 (UrlCanonicalizeW.c)
 *     GetUserGeoID @ 0x180036B20 (GetUserGeoID.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x180039064 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     GetUserDefaultLocaleName @ 0x18003D310 (GetUserDefaultLocaleName.c)
 *     MakeSortHashNode @ 0x18003FDB8 (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x180040364 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x180040458 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x1800406B0 (OpenSortingKey.c)
 *     GetExtensionProgIds @ 0x180042150 (GetExtensionProgIds.c)
 *     GetCPFileNameFromRegistry @ 0x1800424B0 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x180042594 (OpenCodePageKey.c)
 *     GetFinalPathNameByHandleW @ 0x180043320 (GetFinalPathNameByHandleW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004B964 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x18005D4D8 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x18005D5FC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x18005EDB8 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     SHExpandEnvironmentStringsW @ 0x180061820 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x180063080 (PathRemoveBlanksW.c)
 *     GetNumberFormatWorker @ 0x1800687A4 (GetNumberFormatWorker.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006D2E0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006D4B8 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     GetTwoDigitYearInfo @ 0x180074018 (GetTwoDigitYearInfo.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180077694 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180077EBC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     PathCchAddExtension @ 0x18007C290 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007D0C0 (PathCchStripPrefix.c)
 *     PathStripPathW @ 0x18007D170 (PathStripPathW.c)
 *     GetSystemDefaultLocaleName @ 0x18007EA60 (GetSystemDefaultLocaleName.c)
 *     WerpRegisterRestart @ 0x18007F80C (WerpRegisterRestart.c)
 *     OpenExtendedLocaleKey @ 0x18007FFA8 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180080150 (OpenCustomLocaleKey.c)
 *     EnumerateExtensionNames @ 0x180085450 (EnumerateExtensionNames.c)
 *     GetDirOfFile @ 0x1800BF7D4 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800BF930 (MakeFileName.c)
 *     VerFindFileW @ 0x1800BFA10 (VerFindFileW.c)
 *     PathCchRenameExtension @ 0x1800C67B0 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800C68F4 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C7004 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800C8810 (UrlFixupW.c)
 *     OpenAltSortsKey @ 0x1800CE28C (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800CE460 (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800D1CB4 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800D33D0 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x1800D65C0 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800D676C (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800D6F00 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800D7D54 (MinSortGetHandle.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D9210 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x1800D9480 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D95B0 (PathRenameExtensionW.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800E8124 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9B90 (GetExtensionApplicationUserModelId.c)
 *     PublisherFromPackageFullName @ 0x1800EC2E0 (PublisherFromPackageFullName.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x1800F1DDC (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800F5020 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     TelpReadUsersPolicySetting @ 0x1800F9700 (TelpReadUsersPolicySetting.c)
 *     WerpGetDebugger @ 0x1800FA03C (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x1800FA5D8 (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800FB1AC (WerpRegisterAppLocalDumpSubpath.c)
 *     URLSubstitution @ 0x18010F740 (URLSubstitution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r10d
  __int64 v4; // r9
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - a1;
      while ( v4 + a2 )
      {
        v6 = *(_WORD *)&a1[v5];
        if ( !v6 )
          break;
        *(_WORD *)a1 = v6;
        a1 += 2;
        if ( !--a2 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      a1 -= 2;
      v3 = -2147024774;
    }
  }
  *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
