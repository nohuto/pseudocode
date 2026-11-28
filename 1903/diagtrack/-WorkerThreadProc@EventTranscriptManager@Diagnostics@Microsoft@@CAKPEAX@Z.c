/*
 * XREFs of ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180222010
 * Callers:
 *     <none>
 * Callees:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180222048 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc(
        Microsoft::Diagnostics::EventTranscriptManager *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !a1 )
  {
    _o_terminate(0LL);
    JUMPOUT(0x180222040LL);
  }
  LOBYTE(v1) = (int)Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(a1) < 0;
  return v1;
}
