/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x1C017175C
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C000668C (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C004C4EC (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C011A5E0 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C01722A0 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C0002B5C (WfpAleCopyPeerTargetName.c)
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C0135128 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0170CB8 (IPsecDestroyAleDiscardState.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0175A60 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecIsSaRequireEncryption @ 0x1C021AF30 (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaUDPESP @ 0x1C021AF6C (IPSecIsSaUDPESP.c)
 *     IPSecGetSaFromInboundContext @ 0x1C0226898 (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rsi
  _OWORD *v10; // rdx
  _DWORD *v11; // rdx

  *(_DWORD *)a2 = 1;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v9 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v4 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecPopulateAleDiscardState", -1073741823);
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v7 + 464) )
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  v10 = *(_OWORD **)(v9 + 240);
  if ( !v10 || (v4 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(_DWORD *)(v9 + 232), v10, a2)) == 0 )
  {
    v11 = *(_DWORD **)(v9 + 224);
    if ( !v11
      || (v4 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                 v11,
                 v11 + 4,
                 0,
                 0,
                 (__int64 *)(a2 + 136))) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, a2 + 16, v8);
      if ( (unsigned int)IPSecIsSaRequireEncryption(v9) )
        *(_DWORD *)(a2 + 48) |= 0x4000000u;
LABEL_12:
      if ( !v4 )
        return v4;
    }
  }
  IPsecDestroyAleDiscardState((void **)a2);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState");
  return v4;
}
