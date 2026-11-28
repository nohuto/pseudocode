/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPsecProcessOutboundFragList @ 0x1C0199BF8 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C0199E80 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppGetMaxBatchSize @ 0x1C018A6F4 (IppGetMaxBatchSize.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C023B97C (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0240968 (IPSecRefOffloadParams.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C024AC3C (IPSecNlSendTunnelDatagram.c)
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

  memset(v16, 0, sizeof(v16));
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
