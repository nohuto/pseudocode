/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1C01705F8
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C021688C (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C0171358 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     IPSecGetFilterInReverseDirection @ 0x1C021AC34 (IPSecGetFilterInReverseDirection.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0223BD0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0223E24 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C022449C (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x1C02268B0 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02268CC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C0226A7C (IPSecIsOutboundContextFwdPath.c)
 *     IPSecIsOutboundContextSiteToSiteTunnel @ 0x1C0226AAC (IPSecIsOutboundContextSiteToSiteTunnel.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0226ABC (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C0227888 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C02283B4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0229008 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecRefOffloadParams @ 0x1C022B710 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v9; // r14d
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  _BYTE v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v19[21]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v19, 0, 0x148uLL);
  v9 = 1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v11 = *(_QWORD *)(a1 + 600);
    if ( v11 )
    {
      IPsecGetRemoteTokensFromFwdState(v11, &v19[12], &v19[6]);
      v12 = &v19[12];
      if ( !LODWORD(v19[6]) )
        v12 = (_OWORD *)*((_QWORD *)&v19[6] + 1);
      *((_QWORD *)&v19[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v17, v18);
    IPSecGetFilterInReverseDirection(v17, v19);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v19[4]);
    v19[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsOutboundContextSiteToSiteTunnel() )
    {
      LODWORD(v19[5]) |= 0x80u;
      v9 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v19[16]) = v9;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v13)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(v14, a2, (char *)&v19[10] + 8)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 32) & 0x100000) != 0 )
        DWORD2(v19[4]) = 1;
      if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
        LODWORD(v19[5]) |= 1u;
      IPSecAcquireWriteLockHashTable(v16);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v19, 0, (int)a1 + 8, a4, a5);
      if ( !IndexingIdInfoFromAleEndpt )
        IPSecRefOffloadParams(22LL);
      IPSecReleaseWriteLockHashTable(v16);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v19[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying");
  return IndexingIdInfoFromAleEndpt;
}
