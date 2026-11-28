/*
 * XREFs of ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6F74
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z @ 0x18005F5AC (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceRegionRefresh(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  const GUID *v1; // r8
  const GUID *v2; // r9
  bool v3; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedEndpointRegion(
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 264),
    1,
    &v3);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231B59, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
