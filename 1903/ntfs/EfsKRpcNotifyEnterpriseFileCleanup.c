/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C005DE38
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262B68 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
