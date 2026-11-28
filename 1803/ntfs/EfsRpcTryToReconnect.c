/*
 * XREFs of EfsRpcTryToReconnect @ 0x1C022C13C
 * Callers:
 *     EfsDecryptFekClient @ 0x1C022C1FC (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C022C574 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C022C6E4 (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C022CA8C (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C022CB34 (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C022C1A8 (EfspRpcReconnect.c)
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
