/*
 * XREFs of EfsKRpcNotifyEnterpriseFileWrite @ 0x1C005D9FC
 * Callers:
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C0257E24 (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EfsKRpcNotifyEnterpriseFileWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, 0LL, g_RpcBindingHandle, a2, a3, a4, a5, a6);
}
