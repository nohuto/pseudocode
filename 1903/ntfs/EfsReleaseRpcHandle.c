/*
 * XREFs of EfsReleaseRpcHandle @ 0x1C02620B4
 * Callers:
 *     EfsDecryptFekClient @ 0x1C026225C (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C0262604 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C026278C (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262B68 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C0262C1C (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C02621FC (EfspRpcReconnect.c)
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
