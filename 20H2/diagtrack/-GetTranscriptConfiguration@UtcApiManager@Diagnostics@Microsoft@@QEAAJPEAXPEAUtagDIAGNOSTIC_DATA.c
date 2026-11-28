/*
 * XREFs of ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801CA4F0
 * Callers:
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x18023B400 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801CFA50 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetTranscriptConfiguration(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        struct tagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION *a3)
{
  int ApiSession; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rsi
  unsigned int v9; // edi
  unsigned int v10; // r14d
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v5 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 )
      {
        v8 = (__int64)*(&xmmword_180385A70 + 1);
        v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)*(&xmmword_180385A70 + 1) + 1072);
        if ( v9 < 0x80 )
          v9 = 128;
        v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v8 + 1296);
        if ( v10 < 0x80 )
          v10 = 128;
        v11 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v8 + 848);
        if ( !v11 )
          v11 = 1;
        *(_DWORD *)a3 = v11;
        *((_DWORD *)a3 + 1) = v9;
        *((_DWORD *)a3 + 2) = v10;
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12A3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12AE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v6);
  }
  return result;
}
