/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C0199E80
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1C00629F0 (IPSecCleanupPacketState.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IpIsPacketFragmentGrouped @ 0x1C019398C (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C01991F4 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01992B0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x1C019941C (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C0199518 (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x1C019F198 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019F3A4 (IPsecGetCachedSA.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C023D76C (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C024BB30 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C024BB60 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C024BB70 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C024BBBC (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C024BBF8 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C024BC18 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C024BC24 (IPSecIsPacketContextOutbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x1C024BC7C (IPSecSetTunnelModeSaOnOutboundContext.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(
        unsigned int a1,
        char a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        char a6)
{
  unsigned int v9; // edi
  char v10; // r14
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

  v9 = 0;
  memset(v29, 0, 0x20uLL);
  v10 = a5;
  v27 = 0LL;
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
        v9 = 3;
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
          v9 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, a6 == 0);
        }
        goto LABEL_33;
      }
LABEL_23:
      v9 = 1;
      goto LABEL_33;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v12) || v10 || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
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
  return v9;
}
