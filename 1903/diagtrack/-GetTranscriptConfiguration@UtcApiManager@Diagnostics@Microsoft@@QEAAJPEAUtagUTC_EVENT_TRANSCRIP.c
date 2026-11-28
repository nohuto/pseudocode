/*
 * XREFs of ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1800D7120
 * Callers:
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x1801DC8E0 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D84C8 (-CheckRpcCallerCapability@ApiServer@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTranscriptConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct tagUTC_EVENT_TRANSCRIPT_CONFIGURATION *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  Microsoft::Diagnostics::EventTranscriptManager *v6; // rdi
  unsigned int v7; // esi
  unsigned int v8; // ebx
  int v9; // eax
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = *(_OWORD *)Microsoft::Diagnostics::UtcApiManager::k_capabilityName;
  v3 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerCapability(this, &v10);
  if ( v3 < 0 )
  {
    v4 = 4038LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 4040LL;
    goto LABEL_3;
  }
  v6 = xmmword_1803812F0;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)xmmword_1803812F0 + 976);
  if ( v7 < 0x80 )
    v7 = 128;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v6 + 1200);
  if ( v8 < 0x80 )
    v8 = 128;
  v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v6 + 752);
  *((_DWORD *)a2 + 1) = v7;
  *((_DWORD *)a2 + 2) = v8;
  if ( !v9 )
    v9 = 1;
  *(_DWORD *)a2 = v9;
  return 0LL;
}
