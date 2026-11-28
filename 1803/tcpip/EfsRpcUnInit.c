/*
 * XREFs of EfsRpcUnInit @ 0x1C0214248
 * Callers:
 *     WfpAleInitializeIo @ 0x1C01382E4 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0138AC8 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0214888 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider();
  }
}
