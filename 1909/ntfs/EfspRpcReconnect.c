/*
 * XREFs of EfspRpcReconnect @ 0x1C0261BBC
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0261A74 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0261AF8 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0062D30) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
