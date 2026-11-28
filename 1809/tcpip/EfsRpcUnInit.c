/*
 * XREFs of EfsRpcUnInit @ 0x1C02343A8
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00B616C (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C016B194 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0234534 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0201400);
  }
}
