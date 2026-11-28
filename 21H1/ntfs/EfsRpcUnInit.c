/*
 * XREFs of EfsRpcUnInit @ 0x1C028DE10
 * Callers:
 *     EfsInitialization @ 0x1C01A5AA8 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02937F4 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&dword_1C00951E8);
  }
}
