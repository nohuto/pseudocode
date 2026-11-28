/*
 * XREFs of WfpBufferCopy @ 0x1C0176B3C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0037974 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00A78D0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00BBDC4 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C015C4B4 (WfpAleDuplicateAleIpsecContext.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C023F710 (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C024191C (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024D218 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C024E11C (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 */

__int64 __fastcall WfpBufferCopy(void *Src, SIZE_T NumberOfBytes, ULONG Tag, void **a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( NumberOfBytes )
  {
    v8 = WfpPoolAllocNonPaged(NumberOfBytes, Tag, a4);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpBufferCopy");
    else
      memmove(*a4, Src, NumberOfBytes);
  }
  return v4;
}
