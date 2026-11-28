/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C0171E50
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1C0073140 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x1C01695A8 (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0170FD0 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0171090 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C01711FC (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C01712F8 (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x1C01773E4 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01775E4 (IPsecGetCachedSA.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0217EDC (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0218E08 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C02268EC (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C0226A4C (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C0226A8C (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0226ABC (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0226AE4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C0226B04 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0226B10 (IPSecIsPacketContextOutbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x1C0226B68 (IPSecSetTunnelModeSaOnOutboundContext.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(
        unsigned int a1,
        char a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        char a6)
{
  char v6; // r14
  unsigned int v10; // edi
  __int64 SecurityContext; // rax
  __int64 v12; // rbx
  int v13; // r9d
  __int64 v14; // r14
  __int64 CachedSA; // rax
  int SessionInformation; // eax
  __int64 TunnelModeSaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int64 v22; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+30h] [rbp-41h]
  __int64 v27; // [rsp+58h] [rbp-19h] BYREF
  __int64 v28; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v29[40]; // [rsp+70h] [rbp-1h] BYREF

  v6 = a5;
  v27 = 0LL;
  v10 = 0;
  if ( !(_BYTE)a5 && !a6 && a4->NetBufferListInfo[1] )
    a4->NetBufferListInfo[1] = 0LL;
  SecurityContext = IpSecGetSecurityContext((__int64)a4);
  v12 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      v14 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v27) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v27, 13LL);
          v14 = CachedSA;
          if ( CachedSA )
            IPSecSetTunnelModeSaOnOutboundContext(CachedSA, v12);
        }
      }
      SessionInformation = IpSecGetSessionInformation(
                             (int)a4,
                             0,
                             0,
                             v13,
                             0LL,
                             v26,
                             0LL,
                             v29,
                             (__int64)&a5,
                             (__int64)&v28);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v10 = 3;
        goto LABEL_33;
      }
      if ( !SessionInformation )
      {
        if ( v27 )
        {
          if ( !v14 )
          {
            TunnelModeSaFromOutboundContext = IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v18, TunnelModeSaFromOutboundContext) )
            {
              if ( (*(_DWORD *)(v19 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v19 + 508) |= 0x40u;
                IPsecCacheSA(v27, v19);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v20) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a4);
          a4->Status = 0;
          v10 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, a6 == 0);
        }
        goto LABEL_33;
      }
LABEL_23:
      v10 = 1;
      goto LABEL_33;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v12) || v6 || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
      goto LABEL_33;
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v27) < 0 )
        goto LABEL_32;
      v22 = IPsecFwInboundVerifyPacketAgainstCachedSA((__int64)a4, v12, v27);
    }
    else
    {
      if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v12) )
        goto LABEL_32;
      if ( (unsigned int)IPSecIsInboundContextTunnel(v24) )
        v25 = *(_QWORD *)(v12 + 560);
      else
        v25 = *(_QWORD *)(v12 + 8);
      v22 = IPsecFwInboundVerifyPacketAgainstSATS(a4, (_OWORD *)v12, v25);
    }
    if ( v22 )
      goto LABEL_23;
LABEL_32:
    IPSecCleanupPacketState((__int64)a4);
  }
LABEL_33:
  if ( v27 )
    IPsecFwDereferenceFlowContext((void **)&v27);
  return v10;
}
