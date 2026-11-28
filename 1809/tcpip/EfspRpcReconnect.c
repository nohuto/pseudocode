/*
 * XREFs of EfspRpcReconnect @ 0x1C02343F4
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C02342AC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0234330 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01C3F60) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
