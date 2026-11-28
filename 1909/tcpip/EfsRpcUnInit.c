/*
 * XREFs of EfsRpcUnInit @ 0x1C0238428
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00A98CC (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C016CBE8 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02385B4 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0205390);
  }
}
