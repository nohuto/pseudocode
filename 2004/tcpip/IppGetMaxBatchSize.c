/*
 * XREFs of IppGetMaxBatchSize @ 0x1C016B560
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023B05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024809C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
