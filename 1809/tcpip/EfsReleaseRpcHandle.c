/*
 * XREFs of EfsReleaseRpcHandle @ 0x1C02342AC
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1C01B9518 (EdpWriteNetworkAppLearningEvtClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C02343F4 (EfspRpcReconnect.c)
 */

LONG EfsReleaseRpcHandle()
{
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    if ( g_RpcReconnecting == 1 )
    {
      EfspRpcReconnect();
    }
    else
    {
      g_RpcBindingHandleBound = 0;
      RpcBindingUnbind(g_RpcBindingHandle);
    }
  }
  return KeSetEvent(&g_RpcBindingEvent, 0, 0);
}
