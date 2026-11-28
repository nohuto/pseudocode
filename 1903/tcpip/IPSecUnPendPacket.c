/*
 * XREFs of IPSecUnPendPacket @ 0x1C023D374
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0022390 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C023AE90 (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023D6CC (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C023E184 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C017691C (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C01801E8 (IpGetPacketFromRequestContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023C7F4 (IPSecProcessAsyncPendComplete.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023E0E0 (IPsecQueueAsyncPendComplete.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 SecurityContext; // rax
  __int64 v7; // rax
  __int64 result; // rax
  int v9; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext();
    if ( !a1 && (*(_DWORD *)SecurityContext & 0x2000) != 0 )
    {
      if ( a3 )
      {
        v7 = *(_QWORD *)(SecurityContext + 96);
        if ( !v7 || (*(_DWORD *)(v7 + 32) & 0x400000) == 0 )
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
    v9 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v9, a2);
  }
  return result;
}
