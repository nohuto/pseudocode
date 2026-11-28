/*
 * XREFs of ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1800E1150
 * Callers:
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x1801DC940 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D82E8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123@@Z @ 0x180225740 (-SetEtmConfiguration@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEBUEtmConfiguration@123.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTranscriptConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagUTC_EVENT_TRANSCRIPT_CONFIGURATION *a2)
{
  int v3; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v4; // rcx
  unsigned int v5; // edi
  int v7; // ebx
  __int64 v8; // rdx
  int v9[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v9 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v3 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, v9);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
  if ( !a2 )
  {
    v7 = -2147024809;
    v8 = 4021LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v9[0] = *(_DWORD *)a2;
  v9[1] = *((_DWORD *)a2 + 1);
  v9[2] = *((_DWORD *)a2 + 2);
  v7 = Microsoft::Diagnostics::EventTranscriptManager::SetEtmConfiguration(
         v4,
         (const struct Microsoft::Diagnostics::EventTranscriptManager::EtmConfiguration *)v9);
  if ( v7 < 0 )
  {
    v8 = 4024LL;
    goto LABEL_5;
  }
  return 0LL;
}
