/*
 * XREFs of EfspRpcReconnect @ 0x1C028DE5C
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C028DD10 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C028DD94 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0068C50) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
