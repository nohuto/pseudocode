/*
 * XREFs of Ipv4pStopPnpEventp @ 0x1C017B380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Ipv4pStopPnpEventp()
{
  return NmrDeregisterProvider(Ipv4PnpEventProviderHandle);
}
