/*
 * XREFs of EfsRpcUnInit @ 0x1C028C630
 * Callers:
 *     EfsInitialization @ 0x1C01A5A58 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0292014 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&dword_1C00941E8);
  }
}
