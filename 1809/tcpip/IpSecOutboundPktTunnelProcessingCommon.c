/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IPsecProcessOutboundFragList @ 0x1C0198B5C (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C0198DE0 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0238798 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppGetMaxBatchSize @ 0x1C0189524 (IppGetMaxBatchSize.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0236E78 (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0237938 (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023C818 (IPSecRefOffloadParams.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024699C (IPSecNlSendTunnelDatagram.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 SecurityContext; // rdi
  PVOID IPHeaderFromNetBuffer; // rax
  __int64 v9; // rdx
  PVOID v10; // rbp
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int64 v14; // [rsp+50h] [rbp-A8h] BYREF
  _OWORD v15[4]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v16[40]; // [rsp+A0h] [rbp-58h] BYREF

  SecurityContext = IpSecGetSecurityContext(a3);
  IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), v16, a1);
  v9 = *(_QWORD *)(SecurityContext + 616);
  v10 = IPHeaderFromNetBuffer;
  v14 = v9;
  if ( !v9 )
    return 1LL;
  IPSecRefOffloadParams(14LL, v9);
  v12 = *(_OWORD *)(SecurityContext + 24);
  v15[0] = *(_OWORD *)(SecurityContext + 8);
  v15[1] = v12;
  v13 = *(_OWORD *)(SecurityContext + 56);
  v15[2] = *(_OWORD *)(SecurityContext + 40);
  v15[3] = v13;
  if ( a4 && (*(_DWORD *)SecurityContext & 0x8000000) != 0 )
    IppGetMaxBatchSize();
  IPSecCleanupOutboundPacketState(a3);
  if ( a4 )
    *(_QWORD *)(a3 + 176) = 0LL;
  if ( v10 )
    IPSecNlSendTunnelDatagram(gIPSecNPIClientInfo, a3, v14, v15, v10, a1);
  IPSecDeRefSa(14LL, &v14);
  return 3LL;
}
