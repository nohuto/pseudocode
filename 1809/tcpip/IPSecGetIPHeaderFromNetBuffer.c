/*
 * XREFs of IPSecGetIPHeaderFromNetBuffer @ 0x1C0237938
 * Callers:
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C0237970 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C02396CC (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0246438 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2, int a3)
{
  bool v3; // zf
  ULONG v5; // edx

  v3 = a3 == 0;
  v5 = 20;
  if ( !v3 )
    v5 = 40;
  return NdisGetDataBuffer(a1, v5, a2, 4u, 0);
}
