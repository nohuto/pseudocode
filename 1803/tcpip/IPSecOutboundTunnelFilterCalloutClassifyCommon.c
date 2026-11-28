/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C021EBC8
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C021D0E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C021D240 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C021EF90 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C021F050 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_sq @ 0x1C012ACB4 (WPP_SF_sq.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C0172370 (IpSecSetSecurityContext.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C0175324 (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0176434 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0177D6C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C0178188 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     IPSecCleanupInboundPacketState @ 0x1C021579C (IPSecCleanupInboundPacketState.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C021CD64 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C021D394 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecLogWfpIncomingValues @ 0x1C021E3CC (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C021F110 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02201A4 (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0220354 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C0220390 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0226514 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0226718 (IPSecDestroyOutboundSessionContextEx.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        int *a9)
{
  int v9; // ebx
  __int64 v13; // r14
  PSLIST_ENTRY v15; // rdi
  __int128 v16; // xmm6
  __int64 TunnelEndpointsFromProviderContext; // r14
  int IsSiteToSiteTunnelPolicy; // eax
  __int64 v19; // rax
  _SLIST_ENTRY v20; // xmm0
  _SLIST_ENTRY v21; // xmm1
  _SLIST_ENTRY v22; // xmm0
  _SLIST_ENTRY v23; // xmm1
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v25; // r14d
  char v26; // al
  _SLIST_ENTRY *v27; // r11
  int *result; // rax
  PDEVICE_OBJECT v29; // rcx
  unsigned int v30; // eax
  unsigned __int16 *v31; // rdx
  _BYTE *v32; // r10
  _BYTE *v33; // rcx
  int v34; // [rsp+48h] [rbp-61h]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-59h] BYREF
  __int128 v36; // [rsp+58h] [rbp-51h]
  _OWORD v37[5]; // [rsp+68h] [rbp-41h] BYREF
  int v38; // [rsp+F0h] [rbp+47h]

  v9 = 0;
  ListEntry = 0LL;
  v34 = 4098;
  a5 = 0;
  v13 = 0LL;
  v36 = 0uLL;
  v15 = 0LL;
  memset(v37, 0, 0x40uLL);
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( a2 )
  {
    v16 = *(_OWORD *)(a2 + 368);
    v36 = v16;
    v13 = v16;
  }
  else
  {
    v16 = v36;
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, a4, v13) )
    goto LABEL_45;
  v34 = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v37);
  if ( v13 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(0LL, *(_QWORD *)(a4 + 48), v37, a3, 0);
    if ( !TunnelEndpointsFromProviderContext )
    {
      *(_OWORD *)(IpSecGetSecurityContext(a3) + 424) = v16;
      goto LABEL_30;
    }
    goto LABEL_33;
  }
  v38 = 1;
  TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&ListEntry, 1LL);
  if ( TunnelEndpointsFromProviderContext )
  {
    v15 = ListEntry;
LABEL_33:
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids,
        *a8,
        a3);
    }
    IPSecLogWfpIncomingValues((__int64)v29, (__int64)a1);
    if ( v15 )
      IPSecDestroyOutboundSessionContextEx(v15);
    if ( a7 && *(_DWORD *)(a7 + 88) )
    {
      v30 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v31 = 0LL;
      v33 = v32;
    }
    else
    {
      v30 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v33 = 0LL;
      v31 = a1;
    }
    IPSecFireDiagEvent(v33, v31, *(_QWORD *)a4, 0, 0, v30, a3);
    if ( a2 )
      *(_BYTE *)(a2 + 392) = 1;
LABEL_45:
    result = a9;
    *a9 = v34;
    return result;
  }
  IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
  v15 = ListEntry;
  if ( IsSiteToSiteTunnelPolicy )
  {
    IPSecSetInboundContextSiteToSiteTunnel(ListEntry);
    LODWORD(v19) = *(_DWORD *)(v19 + 108);
    LODWORD(v15->Next) |= 0x18000000u;
    v38 = v19;
    *((_QWORD *)&v15[4].Next + 1) = *(_QWORD *)a4;
    if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
      LODWORD(v15->Next) |= 0x40000u;
  }
  v20 = (_SLIST_ENTRY)v37[0];
  v21 = (_SLIST_ENTRY)v37[1];
  LODWORD(v15[38].Next) = v38;
  *(PSLIST_ENTRY)((char *)v15 + 8) = v20;
  v22 = (_SLIST_ENTRY)v37[2];
  *(PSLIST_ENTRY)((char *)v15 + 24) = v21;
  v23 = (_SLIST_ENTRY)v37[3];
  *(PSLIST_ENTRY)((char *)v15 + 40) = v22;
  *(PSLIST_ENTRY)((char *)v15 + 56) = v23;
  *((_QWORD *)&v15[32].Next + 1) = *(_QWORD *)(a4 + 48);
  TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                         *(_QWORD *)(a4 + 56),
                                         &v15->Next + 1,
                                         ((*a1 - 8) & 0xFFFD) == 0,
                                         &v15[33]);
  if ( TunnelEndpointsFromProviderContext )
    goto LABEL_33;
  if ( ((*a1 - 8) & 0xFFFD) != 0 )
  {
    AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
    v25 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      v26 = WfpAleIncrementWaitRefEx(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104, 1);
      v15 = ListEntry;
      if ( v26 )
        ListEntry[6].Next = v27;
    }
    if ( (v25 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
      goto LABEL_28;
    if ( (v25 & 0x800) == 0 )
      goto LABEL_29;
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v15, 0LL, 0LL) )
    {
LABEL_28:
      v9 = 1;
      IPSecDestroyOutboundSessionContextEx(v15);
      goto LABEL_30;
    }
    LODWORD(v15->Next) |= 0x20000u;
  }
  else
  {
    TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v15, a6, a7, &a5);
    if ( TunnelEndpointsFromProviderContext )
      goto LABEL_33;
  }
  if ( a5 )
    goto LABEL_28;
LABEL_29:
  TunnelEndpointsFromProviderContext = IpSecSetSecurityContext(a3, (__int64)v15);
  if ( TunnelEndpointsFromProviderContext )
    goto LABEL_33;
LABEL_30:
  result = a9;
  *a9 = 4098;
  if ( v9 == 1 )
    *(_DWORD *)(a3 + 136) |= 0x8000000u;
  return result;
}
