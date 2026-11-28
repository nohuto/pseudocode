/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C023C7F4
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C023CA00 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IpGetPacketFromRequestContext @ 0x1C017FBD8 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C017FBE4 (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C019DDE4 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019FEC4 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C023D76C (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C024BB10 (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  int v16; // r8d
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rbx
  unsigned int v20; // ebx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  int v26; // [rsp+28h] [rbp-71h]
  __int64 v27; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-39h] BYREF
  _OWORD v29[7]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v30; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+110h] [rbp+77h] BYREF

  v4 = 0;
  memset(v29, 0, 0x40uLL);
  v31 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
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
      v29[0] = *(_OWORD *)(SecurityContext + 8);
      v14 = *(_OWORD *)(SecurityContext + 40);
      v29[1] = v13;
      v15 = *(_OWORD *)(SecurityContext + 56);
      v29[2] = v14;
      v29[3] = v15;
      if ( (v11 & 0x88) == 8 )
      {
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v31);
        v12 = *v10;
      }
      else
      {
        IPSecGetTransportFilterIdFromOutboundContext();
        v12 = v16;
      }
      v5 = v10[20];
    }
    *v10 = v12 & 0xFFFFDFFF;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation);
  }
  else
  {
    memset(v28, 0, sizeof(v28));
    v17 = IpSecGetSecurityContext(v6);
    v19 = v17;
    if ( SessionInformation )
    {
      v22 = *(_OWORD *)(v17 + 24);
      v4 = 1;
      v7 = v6;
      v29[0] = *(_OWORD *)(v17 + 8);
      v23 = *(_OWORD *)(v17 + 40);
      v29[1] = v22;
      v24 = *(_OWORD *)(v17 + 56);
      v29[2] = v23;
      v29[3] = v24;
      IPSecGetTunnelFilterIdFromOutboundContext(v17, &v31);
      v5 = *(_DWORD *)(v19 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v6, 0, 0, v18, 0LL, v26, 0LL, v28, (__int64)&v30, (__int64)&v27);
      if ( !SessionInformation )
      {
        v20 = *(_DWORD *)(v19 + 8) != 4 ? 0x29 : 0;
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v20, v6);
        IpSecOutboundPktTunnelProcessingCommon(v20, DontFragmentSettingOnFwdPath, v6, 0LL);
      }
    }
    *(_DWORD *)(v6 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  if ( v4 )
    IPSecFireDiagEvent(v29, 0LL, v31, 0, v5, SessionInformation, v7);
  v30 = a2;
  return WfpNamedPoolFree(0x70617049u, (PVOID *)&v30);
}
