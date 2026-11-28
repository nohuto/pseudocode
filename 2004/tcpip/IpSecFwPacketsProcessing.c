/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C017F470
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1C0078990 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x1C01767A8 (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C017E568 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C017E630 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C017E7A0 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C017E8AC (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x1C0184C80 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C0184E90 (IPsecGetCachedSA.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C023A0D4 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C023ADD8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023B05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C0249110 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C0249270 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0249280 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C02492D0 (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0249310 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C0249330 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0249340 (IPSecIsPacketContextOutbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x1C024939C (IPSecSetTunnelModeSaOnOutboundContext.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(
        unsigned int a1,
        char a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        char a5,
        char a6)
{
  unsigned int v9; // edi
  __int64 SecurityContext; // rax
  __int64 v11; // rbx
  int v12; // r9d
  __int64 v13; // r14
  __int64 CachedSA; // rax
  int SessionInformation; // eax
  __int64 TunnelModeSaFromOutboundContext; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int64 v21; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+60h] [rbp-11h] BYREF
  __int128 v26; // [rsp+78h] [rbp+7h]
  __int128 v27; // [rsp+88h] [rbp+17h]

  v25 = 0LL;
  v9 = 0;
  v26 = 0LL;
  v27 = 0LL;
  if ( !a5 && !a6 && a4->NetBufferListInfo[1] )
    a4->NetBufferListInfo[1] = 0LL;
  SecurityContext = IpSecGetSecurityContext((__int64)a4);
  v11 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      v13 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v25) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v25, 13LL);
          v13 = CachedSA;
          if ( CachedSA )
            IPSecSetTunnelModeSaOnOutboundContext(CachedSA, v11);
        }
      }
      SessionInformation = IpSecGetSessionInformation((_DWORD)a4, 0, 0, v12, 0LL);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v9 = 3;
        goto LABEL_33;
      }
      if ( !SessionInformation )
      {
        if ( v25 )
        {
          if ( !v13 )
          {
            TunnelModeSaFromOutboundContext = IPSecGetTunnelModeSaFromOutboundContext(v11);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v17, TunnelModeSaFromOutboundContext) )
            {
              if ( (*(_DWORD *)(v18 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v18 + 508) |= 0x40u;
                IPsecCacheSA(v25, v18);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v11)
          || IPSecGetTunnelModeSaFromOutboundContext(v19) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a4);
          a4->Status = 0;
          v9 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, a6 == 0);
        }
        goto LABEL_33;
      }
LABEL_23:
      v9 = 1;
      goto LABEL_33;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v11) || a5 || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
      goto LABEL_33;
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v25) < 0 )
        goto LABEL_32;
      v21 = IPsecFwInboundVerifyPacketAgainstCachedSA((__int64)a4, v11, v25);
    }
    else
    {
      if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v11) )
        goto LABEL_32;
      if ( (unsigned int)IPSecIsInboundContextTunnel(v23) )
        v24 = *(_QWORD *)(v11 + 560);
      else
        v24 = *(_QWORD *)(v11 + 8);
      v21 = IPsecFwInboundVerifyPacketAgainstSATS(a4, (_OWORD *)v11, v24);
    }
    if ( v21 )
      goto LABEL_23;
LABEL_32:
    IPSecCleanupPacketState((__int64)a4);
  }
LABEL_33:
  if ( v25 )
    IPsecFwDereferenceFlowContext((void **)&v25);
  return v9;
}
