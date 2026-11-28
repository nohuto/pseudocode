/*
 * XREFs of EfsRpcUnInit @ 0x1C0238240
 * Callers:
 *     WfpAleInitializeIo @ 0x1C01412C4 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0141B70 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C023897C (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0203840);
  }
}
