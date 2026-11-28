/*
 * XREFs of EfsRpcUnInit @ 0x1C0261B70
 * Callers:
 *     EfsInitialization @ 0x1C01827C4 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0266C94 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&dword_1C008E1E8);
  }
}
