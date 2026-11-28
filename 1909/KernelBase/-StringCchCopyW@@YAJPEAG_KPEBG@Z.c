/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0
 * Callers:
 *     EnumerateExtensionNames @ 0x180004540 (EnumerateExtensionNames.c)
 *     PathRelativePathToW @ 0x180004E70 (PathRelativePathToW.c)
 *     SHLoadIndirectStringInternal @ 0x180016210 (SHLoadIndirectStringInternal.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18001F14C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18001F324 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     GetExtensionProgIds @ 0x18001F910 (GetExtensionProgIds.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180025FBC (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x180027288 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029DF0 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     UrlCanonicalizeW @ 0x18002A6F0 (UrlCanonicalizeW.c)
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800394C0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180039CC0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x1800436C4 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180060AAC (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180060BC8 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     SHExpandEnvironmentStringsW @ 0x180063780 (SHExpandEnvironmentStringsW.c)
 *     PathRemoveBlanksW @ 0x180064BE0 (PathRemoveBlanksW.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180078BCC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     PathCchAddExtension @ 0x18007E400 (PathCchAddExtension.c)
 *     PathStripPathW @ 0x18007F8D0 (PathStripPathW.c)
 *     PathCchStripPrefix @ 0x1800817A0 (PathCchStripPrefix.c)
 *     _lambda_3cba297c5577590c6e7ef85b41f5b6a9_::operator() @ 0x18008F700 (_lambda_3cba297c5577590c6e7ef85b41f5b6a9_--operator().c)
 *     PublisherFromPackageFullName @ 0x180090F10 (PublisherFromPackageFullName.c)
 *     PathCchRenameExtension @ 0x1800BEBC0 (PathCchRenameExtension.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800BED04 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800BF404 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800BF528 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x1800C0CF0 (UrlFixupW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800D2090 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x1800D2300 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800D2430 (PathRenameExtensionW.c)
 *     GetExtensionApplicationUserModelId @ 0x1800DFD50 (GetExtensionApplicationUserModelId.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x1800EA140 (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     TelpReadUsersPolicySetting @ 0x1800EE3D4 (TelpReadUsersPolicySetting.c)
 *     WerpGetDebugger @ 0x1800EF370 (WerpGetDebugger.c)
 *     WerpGetRestartCommandLine @ 0x1800EF9E8 (WerpGetRestartCommandLine.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x1800F0574 (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterMetadata @ 0x1800F093C (WerpRegisterMetadata.c)
 *     URLSubstitution @ 0x180104840 (URLSubstitution.c)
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
