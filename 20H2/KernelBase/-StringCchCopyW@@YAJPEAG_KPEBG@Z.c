/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10
 * Callers:
 *     WerpRegisterMetadata @ 0x18000350C (WerpRegisterMetadata.c)
 *     PathRelativePathToW @ 0x180003F70 (PathRelativePathToW.c)
 *     CheckGroupPolicyEnabled @ 0x180004D80 (CheckGroupPolicyEnabled.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180006F94 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800070B8 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18000BF40 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18000C22C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180018D54 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     Internal_EnumSystemLocales @ 0x18001B1D0 (Internal_EnumSystemLocales.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025224 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025400 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025E40 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029334 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180029D50 (SHLoadIndirectStringInternal.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002D724 (-WerpInitPEBStore@@YAJXZ.c)
 *     MakeNamedLocaleHashNode @ 0x18002E058 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x18002E39C (ValidateLocaleRegistryKey.c)
 *     OpenRegKeyForUser @ 0x18002F880 (OpenRegKeyForUser.c)
 *     PathCchCombineEx @ 0x180037BA0 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037FE0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180039B24 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     StrDupW @ 0x180039C90 (StrDupW.c)
 *     UrlCanonicalizeW @ 0x18003A630 (UrlCanonicalizeW.c)
 *     GetUserDefaultLocaleName @ 0x18003AE80 (GetUserDefaultLocaleName.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x18003D148 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     GetFinalPathNameByHandleW @ 0x18004E240 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x18004F550 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x18004F634 (OpenCodePageKey.c)
 *     QueryRegSortVersionDll @ 0x18004FCA8 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x18004FD9C (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x18004FFF4 (OpenSortingKey.c)
 *     SHExpandEnvironmentStringsW @ 0x180054760 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x180061250 (PathRemoveBlanksW.c)
 *     GetNumberFormatWorker @ 0x18006E7A4 (GetNumberFormatWorker.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 *     GetUserGeoID @ 0x180076970 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x18007B068 (GetTwoDigitYearInfo.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18007EC44 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007F50C (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     _lambda_50c28b8ca753cd065d7ec9513d8c1a80_::operator() @ 0x180083278 (_lambda_50c28b8ca753cd065d7ec9513d8c1a80_--operator().c)
 *     PathCchAddExtension @ 0x180083E50 (PathCchAddExtension.c)
 *     PathCchStripPrefix @ 0x180084CF0 (PathCchStripPrefix.c)
 *     PathStripPathW @ 0x180084DA0 (PathStripPathW.c)
 *     GetSystemDefaultLocaleName @ 0x180086560 (GetSystemDefaultLocaleName.c)
 *     WerpRegisterRestart @ 0x18008732C (WerpRegisterRestart.c)
 *     OpenExtendedLocaleKey @ 0x180087CC8 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180087E70 (OpenCustomLocaleKey.c)
 *     GetExtensionProgIds @ 0x180088760 (GetExtensionProgIds.c)
 *     EnumerateExtensionNames @ 0x18008AFF0 (EnumerateExtensionNames.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x1800997F8 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18009B778 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     GetDirOfFile @ 0x1800E09F4 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800E0B50 (MakeFileName.c)
 *     VerFindFileW @ 0x1800E0C30 (VerFindFileW.c)
 *     PathCchRenameExtension @ 0x1800E8A30 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800E8B74 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E9284 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800E93A8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800EAA90 (UrlFixupW.c)
 *     OpenAltSortsKey @ 0x1800F0BEC (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800F0DC0 (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800F4614 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800F5D30 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseCalendarKey @ 0x1800F8F20 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800F90CC (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800F9860 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800FA6B4 (MinSortGetHandle.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800FBB70 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x1800FBDE0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800FBF10 (PathRenameExtensionW.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x18010A91C (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18010C340 (GetExtensionApplicationUserModelId.c)
 *     PublisherFromPackageFullName @ 0x18010EA90 (PublisherFromPackageFullName.c)
 *     ?GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z @ 0x18011457C (-GetProxyAppPackageFullNameSRCache@ReservedForLocalUse@@YAJPEAPEAG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1801177C0 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     TelpReadUsersPolicySetting @ 0x18011BC94 (TelpReadUsersPolicySetting.c)
 *     WerpGetDebugger @ 0x18011C5D0 (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x18011CB6C (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18011D740 (WerpRegisterAppLocalDumpSubpath.c)
 *     URLSubstitution @ 0x180131750 (URLSubstitution.c)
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
