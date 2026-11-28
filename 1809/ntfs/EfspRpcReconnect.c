/*
 * XREFs of EfspRpcReconnect @ 0x1C0257420
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0257324 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02573A8 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0063C30) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
