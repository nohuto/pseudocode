/*
 * XREFs of ?ReadConfig@PublisherManifestConfig@@UEAAKAEBU_GUID@@@Z @ 0x18028ABA0
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x1801F60C8 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Free@PublisherManifestConfig@@AEAAXXZ @ 0x18028A10C (-Free@PublisherManifestConfig@@AEAAXXZ.c)
 *     ?GuidToStr@PublisherManifestConfig@@AEBAPEA_WAEBU_GUID@@PEA_W@Z @ 0x18028A4EC (-GuidToStr@PublisherManifestConfig@@AEBAPEA_WAEBU_GUID@@PEA_W@Z.c)
 *     ?ReadRegistryString@PublisherManifestConfig@@AEBAKPEAUHKEY__@@PEB_WAEAPEA_W@Z @ 0x18028ACE8 (-ReadRegistryString@PublisherManifestConfig@@AEBAKPEAUHKEY__@@PEB_WAEAPEA_W@Z.c)
 */

__int64 __fastcall PublisherManifestConfig::ReadConfig(wchar_t **this, const struct _GUID *a2)
{
  unsigned __int32 RegistryString; // ebx
  PublisherManifestConfig *v4; // rcx
  PublisherManifestConfig *v5; // rcx
  PublisherManifestConfig *v6; // rcx
  PublisherManifestConfig *v7; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-29h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-21h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-19h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  PublisherManifestConfig::GuidToStr((PublisherManifestConfig *)this, a2, (wchar_t *)SubKey);
  RegistryString = RegOpenKeyExW(
                     HKEY_LOCAL_MACHINE,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\WINEVT\\Publishers",
                     0,
                     0x20119u,
                     &hKey);
  if ( RegistryString
    || (RegistryString = RegOpenKeyExW(hKey, SubKey, 0, 0x20119u, &phkResult)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v4, phkResult, (const wchar_t *)&pwsz, this + 1)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v5, phkResult, L"ResourceFileName", this + 2)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v6, phkResult, L"MessageFileName", this + 4)) != 0
    || (RegistryString = PublisherManifestConfig::ReadRegistryString(v7, phkResult, L"ParameterFileName", this + 3)) != 0 )
  {
    PublisherManifestConfig::Free((PublisherManifestConfig *)this);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( phkResult )
    RegCloseKey(phkResult);
  return RegistryString;
}
