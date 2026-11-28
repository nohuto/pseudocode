/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C0062CF0
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C028E80C (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
