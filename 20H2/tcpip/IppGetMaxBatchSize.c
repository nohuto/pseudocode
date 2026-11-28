/*
 * XREFs of IppGetMaxBatchSize @ 0x1C016C330
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023D05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024A09C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     <none>
 */

__int64 IppGetMaxBatchSize()
{
  return (unsigned int)IppMaxBatchSize;
}
