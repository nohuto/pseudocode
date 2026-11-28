/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C0238798
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0238980 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C02392F0 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IpGetPacketFromRequestContext @ 0x1C017E960 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C017E96C (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C019ED34 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C02396CC (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0247870 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(unsigned int SessionInformation, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // r12d
  int v4; // r15d
  __int64 v5; // r13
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
  int v26; // [rsp+28h] [rbp-51h]
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  __int128 v28; // [rsp+60h] [rbp-19h] BYREF
  __int128 v29; // [rsp+70h] [rbp-9h]
  __int128 v30; // [rsp+80h] [rbp+7h]
  __int128 v31; // [rsp+90h] [rbp+17h]
  __int64 v32; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+F0h] [rbp+77h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = 0;
  v33 = 0LL;
  v4 = 0;
  v5 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(v2);
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v10 = (int *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    v12 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v3 = 1;
      v5 = PacketFromRequestContext;
      v13 = *(_OWORD *)(SecurityContext + 24);
      v28 = *(_OWORD *)(SecurityContext + 8);
      v14 = *(_OWORD *)(SecurityContext + 40);
      v29 = v13;
      v15 = *(_OWORD *)(SecurityContext + 56);
      v30 = v14;
      v31 = v15;
      if ( (v11 & 0x88) == 8 )
      {
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v33);
        v12 = *v10;
      }
      else
      {
        IPSecGetTransportFilterIdFromOutboundContext();
        v12 = v16;
      }
      v4 = v10[20];
    }
    *v10 = v12 & 0xFFFFDFFF;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation);
  }
  else
  {
    v17 = IpSecGetSecurityContext(v2);
    v19 = v17;
    if ( SessionInformation )
    {
      v22 = *(_OWORD *)(v17 + 24);
      v3 = 1;
      v5 = v2;
      v28 = *(_OWORD *)(v17 + 8);
      v23 = *(_OWORD *)(v17 + 40);
      v29 = v22;
      v24 = *(_OWORD *)(v17 + 56);
      v30 = v23;
      v31 = v24;
      IPSecGetTunnelFilterIdFromOutboundContext(v17, &v33);
      v4 = *(_DWORD *)(v19 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v2, 0, 0, v18, 0LL, v26, 0LL, &v28, (__int64)&v32, (__int64)&v27);
      if ( !SessionInformation )
      {
        v20 = *(_DWORD *)(v19 + 8) != 4 ? 0x29 : 0;
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v20, v2);
        IpSecOutboundPktTunnelProcessingCommon(v20, DontFragmentSettingOnFwdPath, v2, 0LL);
      }
    }
    *(_DWORD *)(v2 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v2, 0LL);
  }
  if ( v3 )
    IPSecFireDiagEvent(&v28, 0LL, v33, 0, v4, SessionInformation, v5);
  v32 = a2;
  return WfpNamedPoolFree(0x70617049u, (PVOID *)&v32);
}
