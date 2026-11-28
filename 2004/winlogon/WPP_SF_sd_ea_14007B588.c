/*
 * XREFs of WPP_SF_sd @ 0x14007B588
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140034A6C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_fef816497f8b30f03cacc66f077cd018_Traceguids,
           83LL,
           "CSession::QueryRemoteSessionType");
}
