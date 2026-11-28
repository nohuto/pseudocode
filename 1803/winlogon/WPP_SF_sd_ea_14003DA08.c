/*
 * XREFs of WPP_SF_sd @ 0x14003DA08
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14003C48C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids,
           76LL,
           "CSession::QueryRemoteSessionType");
}
