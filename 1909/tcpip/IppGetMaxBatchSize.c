/*
 * XREFs of IppGetMaxBatchSize @ 0x1C018A6F4
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024AAC8 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
