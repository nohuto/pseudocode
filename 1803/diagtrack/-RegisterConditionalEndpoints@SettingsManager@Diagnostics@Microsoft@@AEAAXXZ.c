/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009B440
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18008E4AC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180092FEC (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B83C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSet.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]
  __int16 v4; // [rsp+30h] [rbp-38h]
  __int16 v5; // [rsp+38h] [rbp-30h]
  __int16 v6; // [rsp+40h] [rbp-28h]
  bool v7; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%\\TraceManager",
    (const WCHAR *)L"miniTraceSlotEnabled",
    &v7);
  if ( v7 )
  {
    v6 = 0;
    v5 = 0;
    v4 = 0;
    v3 = 0;
    v2 = 2;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(this, L"utc", L"tracing", 1LL, v2, v3, v4, v5, v6);
  }
}
