/*
 * XREFs of EfsAcquireRpcHandle @ 0x1C0262008
 * Callers:
 *     EfsDecryptFekClient @ 0x1C026225C (EfsDecryptFekClient.c)
 *     EfsGenerateDirEfsClient @ 0x1C0262604 (EfsGenerateDirEfsClient.c)
 *     EfsGenerateKeyClient @ 0x1C026278C (EfsGenerateKeyClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262B68 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C0262C1C (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     <none>
 */

char EfsAcquireRpcHandle()
{
  char v0; // bl

  v0 = 0;
  if ( g_RpcBindingHandle )
  {
    KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
    if ( g_RpcBindingHandleBound )
    {
      if ( !g_RpcReconnecting )
      {
        _InterlockedIncrement(&g_RpcBindingHandleReference);
        v0 = 1;
      }
    }
    else
    {
      if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0062D10) )
      {
        g_RpcBindingHandleBound = 1;
        _InterlockedIncrement(&g_RpcBindingHandleReference);
      }
      v0 = g_RpcBindingHandleBound;
    }
    KeSetEvent(&g_RpcBindingEvent, 0, 0);
  }
  return v0;
}
