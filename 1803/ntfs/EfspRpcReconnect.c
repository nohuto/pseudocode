/*
 * XREFs of EfspRpcReconnect @ 0x1C022C1A8
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C022C0CC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C022C13C (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C005CCF0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
