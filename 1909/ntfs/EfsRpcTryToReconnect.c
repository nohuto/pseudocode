/*
 * XREFs of EfsRpcTryToReconnect @ 0x1C0261AF8
 * Callers:
 *     EfsDecryptFekClient @ 0x1C0261C1C (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C0261FC4 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C026214C (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262528 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C02625DC (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C0261BBC (EfspRpcReconnect.c)
 */

char EfsRpcTryToReconnect()
{
  char v0; // bl

  v0 = 0;
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  g_RpcReconnecting = 1;
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    v0 = EfspRpcReconnect();
    if ( v0 )
      _InterlockedIncrement(&g_RpcBindingHandleReference);
  }
  KeSetEvent(&g_RpcBindingEvent, 0, 0);
  return v0;
}
