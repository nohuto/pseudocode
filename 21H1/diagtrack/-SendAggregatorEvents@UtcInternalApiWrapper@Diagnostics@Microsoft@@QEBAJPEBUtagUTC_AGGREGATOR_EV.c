/*
 * XREFs of ?SendAggregatorEvents@UtcInternalApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@K@Z @ 0x18023F728
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD550 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcInternalApiWrapper::SendAggregatorEvents(
        Microsoft::Diagnostics::UtcInternalApiWrapper *this,
        const struct tagUTC_AGGREGATOR_EVENT *a2,
        int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, *((_QWORD *)this + 1), a2, a3);
}
