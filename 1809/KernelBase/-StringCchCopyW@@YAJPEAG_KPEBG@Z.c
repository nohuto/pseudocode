/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154
 * Callers:
 *     EnumerateExtensionNames @ 0x180001320 (EnumerateExtensionNames.c)
 *     PathRelativePathToW @ 0x180007270 (PathRelativePathToW.c)
 *     CheckGroupPolicyEnabled @ 0x1800085D0 (CheckGroupPolicyEnabled.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x1800090B0 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800091CC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     GetExtensionProgIds @ 0x18000A750 (GetExtensionProgIds.c)
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18001D564 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     _lambda_7963fd5ab6aafe23cd7593b108ee510d_::operator() @ 0x18001DADC (_lambda_7963fd5ab6aafe23cd7593b108ee510d_--operator().c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18001E01C (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     GetUserGeoID @ 0x18001F040 (GetUserGeoID.c)
 *     GetUserDefaultLocaleName @ 0x180020130 (GetUserDefaultLocaleName.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x180022760 (ValidateLocaleRegistryKey.c)
 *     StrDupW @ 0x180023AF0 (StrDupW.c)
 *     OpenRegKeyForUser @ 0x180024610 (OpenRegKeyForUser.c)
 *     GetFinalPathNameByHandleW @ 0x18002BB10 (GetFinalPathNameByHandleW.c)
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002DE60 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     UrlCanonicalizeW @ 0x18002F160 (UrlCanonicalizeW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180033B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180034EA0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180040664 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800581B8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     SHExpandEnvironmentStringsW @ 0x18005CD70 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x18005DFC0 (PathRemoveBlanksW.c)
 *     GetCPFileNameFromRegistry @ 0x180067440 (GetCPFileNameFromRegistry.c)
 *     OpenCodePageKey @ 0x180067520 (OpenCodePageKey.c)
 *     QueryRegSortVersionDll @ 0x180067B7C (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     OpenSortingKey @ 0x180067EF0 (OpenSortingKey.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006D1EC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006D4A0 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     GetTwoDigitYearInfo @ 0x1800730D8 (GetTwoDigitYearInfo.c)
 *     GetNumberFormatWorker @ 0x180074144 (GetNumberFormatWorker.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180079DEC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     PathCchAddExtension @ 0x18007F010 (PathCchAddExtension.c)
 *     GetSystemDefaultLocaleName @ 0x18007FCC0 (GetSystemDefaultLocaleName.c)
 *     PathStripPathW @ 0x1800800F0 (PathStripPathW.c)
 *     PathCchStripPrefix @ 0x180081C60 (PathCchStripPrefix.c)
 *     OpenExtendedLocaleKey @ 0x180084B50 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180084D20 (OpenCustomLocaleKey.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x18008CE30 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18008ED60 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     GetDirOfFile @ 0x1800B9500 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800B965C (MakeFileName.c)
 *     VerFindFileW @ 0x1800B9740 (VerFindFileW.c)
 *     PathCchRenameExtension @ 0x1800C0180 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800C02C4 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C09D4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C0AF8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800C22C0 (UrlFixupW.c)
 *     OpenAltSortsKey @ 0x1800C8578 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800C875C (OpenLocaleKey.c)
 *     CreateTransientSpecificChain @ 0x1800CBDB0 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800CD39C (GetCurrencyFormatWorker.c)
 *     OpenJapaneseErasKey @ 0x1800D0A14 (OpenJapaneseErasKey.c)
 *     GetUserDefaultGeoName @ 0x1800D13C0 (GetUserDefaultGeoName.c)
 *     MinSortGetHandle @ 0x1800D21D4 (MinSortGetHandle.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D3374 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x1800D35F0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D3720 (PathRenameExtensionW.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0B00 (GetExtensionApplicationUserModelId.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800ED018 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     WerpGetDebugger @ 0x1800F1BB0 (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x1800F1FCC (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F2B68 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterMetadata @ 0x1800F2F3C (WerpRegisterMetadata.c)
 *     URLSubstitution @ 0x180106560 (URLSubstitution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = *(_WORD *)&a1[v5];
        if ( !v6 )
          break;
        *(_WORD *)a1 = v6;
        a1 += 2;
        --a2;
      }
      while ( a2 );
    }
    v7 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v7 = (unsigned __int16 *)a1;
    v3 = a2 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
