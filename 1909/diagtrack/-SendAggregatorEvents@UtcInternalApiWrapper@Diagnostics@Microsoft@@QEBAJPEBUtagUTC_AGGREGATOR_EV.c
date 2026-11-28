/*
 * XREFs of ?SendAggregatorEvents@UtcInternalApiWrapper@Diagnostics@Microsoft@@QEBAJPEBUtagUTC_AGGREGATOR_EVENT@@K@Z @ 0x1801E20E8
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F45A0 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall Microsoft::Diagnostics::UtcInternalApiWrapper::SendAggregatorEvents(
        Microsoft::Diagnostics::UtcInternalApiWrapper *this,
        const struct tagUTC_AGGREGATOR_EVENT *a2,
        int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_180295A20, 0, 0LL, *((_QWORD *)this + 1), a2, a3);
}
