/*
 * XREFs of EfspRpcReconnect @ 0x1C0214280
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0214048 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02141DC (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01ABEF0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
