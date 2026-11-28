/*
 * XREFs of EfspRpcReconnect @ 0x1C023828C
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C023801C (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02381C4 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01C5070) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
