/*
 * XREFs of ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1801C63AC
 * Callers:
 *     UtcEventTranscriptApi_IsSampledIn @ 0x18023B6E0 (UtcEventTranscriptApi_IsSampledIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CCBFC (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EtmIsSampledIn(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        const wchar_t *a5,
        const unsigned int *a6,
        const wchar_t *a7,
        const unsigned int *a8,
        const unsigned __int64 *a9,
        int *a10)
{
  int ApiSession; // eax
  Microsoft::Diagnostics::UtcApiManager *v13; // rcx
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  int IsSampledInImpl; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v14 = ApiSession;
    if ( ApiSession >= 0 )
    {
      IsSampledInImpl = Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(v13, a3, a4, a5, a6, a7, a8, a9, a10);
      v18 = IsSampledInImpl;
      if ( IsSampledInImpl < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)IsSampledInImpl);
      result = v18;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1059,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v15);
  }
  return result;
}
