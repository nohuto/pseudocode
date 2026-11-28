/*
 * XREFs of EfspRpcReconnect @ 0x1C02621FC
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C02620B4 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0262138 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0062D10) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
