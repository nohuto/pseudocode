/*
 * XREFs of ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7A18
 * Callers:
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070CA8 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180092FEC (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::LoadStateFromRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"EventsUploaded",
    (unsigned int *)this);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"EventsDropped",
    (unsigned int *)this + 1);
  Microsoft::Diagnostics::Utils::Registry::GetQword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"LastEventlogWrittenTime",
    (unsigned __int64 *)this + 1);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"SuccessfulConnections",
    (unsigned int *)this + 4);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"FailedConnections",
    (unsigned int *)this + 5);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"LastHttpError",
    (unsigned int *)this + 6);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"ProxySettingDetected",
    (bool *)this + 28);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"SslCertValidationFailures",
    (unsigned int *)this + 8);
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
    (const WCHAR *)L"LastSslCertError",
    (unsigned int *)this + 9);
}
