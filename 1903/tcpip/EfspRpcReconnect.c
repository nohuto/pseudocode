/*
 * XREFs of EfspRpcReconnect @ 0x1C0238474
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C023832C (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02383B0 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01C7C30) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
