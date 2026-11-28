/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C023D05C
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     IPsecProcessOutboundFragList @ 0x1C017FEB0 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C01802B0 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023B15C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     IppGetMaxBatchSize @ 0x1C016C330 (IppGetMaxBatchSize.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02397EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C023A2D0 (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023F49C (IPSecRefOffloadParams.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024A210 (IPSecNlSendTunnelDatagram.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 SecurityContext; // rdi
  PVOID IPHeaderFromNetBuffer; // rax
  __int64 v9; // rdx
  PVOID v10; // r14
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int64 v14; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v15[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v16[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+17h]

  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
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
    IPSecNlSendTunnelDatagram(&gIPSecNPIClientInfo, a3, v14, v15, v10, a1);
  IPSecDeRefSa(14LL, &v14);
  return 3LL;
}
