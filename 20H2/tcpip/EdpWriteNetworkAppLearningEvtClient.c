/*
 * XREFs of EdpWriteNetworkAppLearningEvtClient @ 0x1C01B226C
 * Callers:
 *     EdpWriteAppLearningEvt @ 0x1C01B1F54 (EdpWriteAppLearningEvt.c)
 * Callees:
 *     EfsAcquireRpcHandle @ 0x1C0237F70 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C023801C (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02381C4 (EfsRpcTryToReconnect.c)
 */

__int64 __fastcall EdpWriteNetworkAppLearningEvtClient(__int64 a1, int a2)
{
  unsigned int Pointer; // ebx
  CLIENT_CALL_RETURN v6; // [rsp+28h] [rbp-30h]

  if ( !(unsigned __int8)EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, g_RpcBindingHandle, a1, a2).Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( (unsigned __int8)EfsRpcTryToReconnect() )
  {
    LODWORD(v6.Pointer) = a2;
    Pointer = (unsigned int)NdrClientCall3(
                              (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                              6u,
                              0LL,
                              g_RpcBindingHandle,
                              a1,
                              v6.Simple,
                              Pointer).Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
