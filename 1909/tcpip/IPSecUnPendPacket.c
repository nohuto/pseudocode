/*
 * XREFs of IPSecUnPendPacket @ 0x1C023D374
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00323A0 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0058EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023D6CC (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023E184 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C017630C (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C017FBD8 (IpGetPacketFromRequestContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023E0E0 (IPsecQueueAsyncPendComplete.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v8; // rax
  __int64 result; // rax
  int v10; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 && (*(_DWORD *)SecurityContext & 0x2000) != 0 )
    {
      if ( a3 )
      {
        v8 = *(_QWORD *)(SecurityContext + 96);
        if ( !v8 || (*(_DWORD *)(v8 + 32) & 0x400000) == 0 )
        {
          if ( (*(_DWORD *)(a3 + 504) & 2) != 0 )
            a3 = *(_QWORD *)(a3 + 8);
          if ( a3 && (*(_DWORD *)(a3 + 504) & 0x2000) != 0 )
            a1 = -1073741595;
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v10 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v10, a2);
  }
  return result;
}
