/*
 * XREFs of WPP_SF_sd @ 0x140073764
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14002CEB8 (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids,
           83LL,
           "CSession::QueryRemoteSessionType");
}
