/*
 * XREFs of ?CancelFetchOperations@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAX@Z @ 0x1801C06E8
 * Callers:
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x18023AAD0 (UtcEventTranscriptApi_CancelFetchOperations.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180256D50 (-CancelFetchOperations@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

int __fastcall Microsoft::Diagnostics::UtcApiManager::CancelFetchOperations(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2)
{
  int ApiSession; // eax
  int v3; // ebx
  const char *v4; // r9
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v3 = ApiSession;
    if ( ApiSession >= 0 )
    {
      result = Microsoft::Diagnostics::EventTranscriptManager::CancelFetchOperations(*(&xmmword_180380890 + 1));
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A0,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v3;
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x11A4,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             v4);
  }
  return result;
}
