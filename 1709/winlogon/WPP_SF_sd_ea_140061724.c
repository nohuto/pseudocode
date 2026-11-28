/*
 * XREFs of WPP_SF_sd @ 0x140061724
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140010864 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids,
           76LL,
           "CSession::QueryRemoteSessionType");
}
