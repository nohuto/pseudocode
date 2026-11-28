/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0
 * Callers:
 *     WerpRegisterMetadata @ 0x180002F9C (WerpRegisterMetadata.c)
 *     PathRelativePathToW @ 0x180003A90 (PathRelativePathToW.c)
 *     CheckGroupPolicyEnabled @ 0x1800048A0 (CheckGroupPolicyEnabled.c)
 *     SHLoadIndirectStringInternal @ 0x1800150E0 (SHLoadIndirectStringInternal.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x1800168C4 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     Internal_EnumSystemLocales @ 0x180019B60 (Internal_EnumSystemLocales.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180023BB4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023D90 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800247D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrDupW @ 0x180026560 (StrDupW.c)
 *     PathCchCombineEx @ 0x180027AC0 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180027F00 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     OpenRegKeyForUser @ 0x180031420 (OpenRegKeyForUser.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x1800323D0 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ValidateLocaleRegistryKey @ 0x1800338D8 (ValidateLocaleRegistryKey.c)
 *     MakeNamedLocaleHashNode @ 0x180033C54 (MakeNamedLocaleHashNode.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180034644 (-WerpInitPEBStore@@YAJXZ.c)
 *     UrlCanonicalizeW @ 0x180036020 (UrlCanonicalizeW.c)
 *     GetUserGeoID @ 0x180036F30 (GetUserGeoID.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x180039474 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     GetUserDefaultLocaleName @ 0x18003D720 (GetUserDefaultLocaleName.c)
 *     MakeSortHashNode @ 0x1800401C8 (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x180040774 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x180040868 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x180040AC0 (OpenSortingKey.c)
 *     GetExtensionProgIds @ 0x180042560 (GetExtensionProgIds.c)
 *     GetCPFileNameFromRegistry @ 0x1800428C0 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x1800429A4 (OpenCodePageKey.c)
 *     GetFinalPathNameByHandleW @ 0x1800437F0 (GetFinalPathNameByHandleW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004BF14 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x18005DA98 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x18005DBBC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x18005F378 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     SHExpandEnvironmentStringsW @ 0x180061DE0 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x180063640 (PathRemoveBlanksW.c)
 *     GetNumberFormatWorker @ 0x180068D64 (GetNumberFormatWorker.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006D8A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006DA78 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     GetTwoDigitYearInfo @ 0x1800745D8 (GetTwoDigitYearInfo.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180077C94 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800784BC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     PathCchAddExtension @ 0x18007C890 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x18007D6C0 (PathCchStripPrefix.c)
 *     PathStripPathW @ 0x18007D770 (PathStripPathW.c)
 *     GetSystemDefaultLocaleName @ 0x18007F060 (GetSystemDefaultLocaleName.c)
 *     WerpRegisterRestart @ 0x18007FDFC (WerpRegisterRestart.c)
 *     OpenExtendedLocaleKey @ 0x180080598 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180080740 (OpenCustomLocaleKey.c)
 *     EnumerateExtensionNames @ 0x180085A40 (EnumerateExtensionNames.c)
 *     GetDirOfFile @ 0x1800BF7F4 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800BF950 (MakeFileName.c)
 *     VerFindFileW @ 0x1800BFA30 (VerFindFileW.c)
 *     PathCchRenameExtension @ 0x1800C67D0 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800C6914 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C7024 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7148 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800C8830 (UrlFixupW.c)
 *     OpenAltSortsKey @ 0x1800CE2AC (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800CE480 (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800D1CD4 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800D33F0 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x1800D65E0 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800D678C (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800D6F20 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800D7D74 (MinSortGetHandle.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D9230 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x1800D94A0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D95D0 (PathRenameExtensionW.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800E8144 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9BB0 (GetExtensionApplicationUserModelId.c)
 *     PublisherFromPackageFullName @ 0x1800EC300 (PublisherFromPackageFullName.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x1800F1DFC (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800F5040 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     TelpReadUsersPolicySetting @ 0x1800F9764 (TelpReadUsersPolicySetting.c)
 *     WerpGetDebugger @ 0x1800FA0A0 (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x1800FA63C (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800FB210 (WerpRegisterAppLocalDumpSubpath.c)
 *     URLSubstitution @ 0x18010F770 (URLSubstitution.c)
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
