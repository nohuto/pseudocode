/*
 * XREFs of ?SoftIsAdminCheck@UtcApiManager@Diagnostics@Microsoft@@CA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800C0D14
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BDB38 (-GetTranscriptApiSidFilter@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007AFF4 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     LUAGetUserType @ 0x180188258 (LUAGetUserType.c)
 */

bool __fastcall Microsoft::Diagnostics::UtcApiManager::SoftIsAdminCheck(_QWORD *a1)
{
  int v1; // eax
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = LUAGetUserType(*a1, &v6);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xEA0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v1);
  v4 = v6;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v10 = 0;
    v8 = &v6;
    v9 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EA4E, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v4 <= 1;
}
