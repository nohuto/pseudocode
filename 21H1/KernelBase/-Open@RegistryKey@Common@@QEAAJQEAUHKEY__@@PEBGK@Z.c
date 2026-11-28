/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18003974C
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18003882C (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180038A64 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180039658 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003EF4C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18003F230 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180041400 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x180042150 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x1800455D0 (ExtensionProgIdExists.c)
 *     RemoveExtensionProgIds @ 0x180083000 (RemoveExtensionProgIds.c)
 *     GetExtensionProperty @ 0x180085220 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180085450 (EnumerateExtensionNames.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x1800882A4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800E9010 (GetPackageFamilyNameFromProgId.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E9B90 (GetExtensionApplicationUserModelId.c)
 *     AppXLookupPerMachineValue @ 0x1800EE9F8 (AppXLookupPerMachineValue.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800EFF3C (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 */

LSTATUS __fastcall Common::RegistryKey::Open(HKEY *this, HKEY hKey, PCWSTR SourceString, unsigned int a4)
{
  HKEY v6; // rcx
  LSTATUS result; // eax

  v6 = *this;
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v6);
  *this = 0LL;
  result = RegOpenKeyExInternalW(hKey, SourceString, 0, a4, this, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
