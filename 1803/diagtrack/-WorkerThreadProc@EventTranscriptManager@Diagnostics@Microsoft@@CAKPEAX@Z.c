/*
 * XREFs of ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801B43F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B4430 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc(
        Microsoft::Diagnostics::EventTranscriptManager *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  if ( !a1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      918LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      a4);
  LOBYTE(v4) = (int)Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(a1) < 0;
  return v4;
}
