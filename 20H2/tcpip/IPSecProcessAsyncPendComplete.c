/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C023B15C
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C023B370 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C023BCE4 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IpGetPacketFromRequestContext @ 0x1C015CAD0 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C015CADC (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C0184738 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C01867C8 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C023C0D4 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C023CDD8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023D05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C024B0EC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(int SessionInformation, __int64 a2)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 PacketFromRequestContext; // rbx
  __int64 SecurityContext; // rax
  int *v10; // rcx
  int v11; // r8d
  int v12; // edx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  int v17; // r9d
  __int64 v18; // rbx
  unsigned int v19; // ebx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _OWORD v25[7]; // [rsp+80h] [rbp-19h] BYREF
  PVOID v26; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+110h] [rbp+77h] BYREF

  v4 = 0;
  memset(v25, 0, 0x40uLL);
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  v27 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(v6);
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v10 = (int *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    v12 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v4 = 1;
      v7 = PacketFromRequestContext;
      v13 = *(_OWORD *)(SecurityContext + 24);
      v25[0] = *(_OWORD *)(SecurityContext + 8);
      v14 = *(_OWORD *)(SecurityContext + 40);
      v25[1] = v13;
      v15 = *(_OWORD *)(SecurityContext + 56);
      v25[2] = v14;
      v25[3] = v15;
      if ( (v11 & 0x88) == 8 )
      {
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v27);
        v12 = *v10;
      }
      else
      {
        IPSecGetTransportFilterIdFromOutboundContext();
        v12 = v11;
      }
      v5 = v10[20];
    }
    *v10 = v12 & 0xFFFFDFFF;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation, v11);
  }
  else
  {
    LODWORD(v26) = 0;
    v16 = IpSecGetSecurityContext(v6);
    v18 = v16;
    if ( SessionInformation )
    {
      v21 = *(_OWORD *)(v16 + 24);
      v4 = 1;
      v7 = v6;
      v25[0] = *(_OWORD *)(v16 + 8);
      v22 = *(_OWORD *)(v16 + 40);
      v25[1] = v21;
      v23 = *(_OWORD *)(v16 + 56);
      v25[2] = v22;
      v25[3] = v23;
      IPSecGetTunnelFilterIdFromOutboundContext(v16, &v27);
      v5 = *(_DWORD *)(v18 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v6, 0, 0, v17, 0LL);
      if ( !SessionInformation )
      {
        v19 = *(_DWORD *)(v18 + 8) != 4 ? 0x29 : 0;
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v19, v6);
        IpSecOutboundPktTunnelProcessingCommon(v19, DontFragmentSettingOnFwdPath, v6, 0LL);
      }
    }
    *(_DWORD *)(v6 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  if ( v4 )
    IPSecFireDiagEvent(v25, 0LL, v27, 0, v5, SessionInformation, v7);
  v26 = (PVOID)a2;
  return WfpNamedPoolFree(0x70617049u, &v26);
}
