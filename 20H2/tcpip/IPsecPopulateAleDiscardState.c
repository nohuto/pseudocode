/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x1C017FB9C
 * Callers:
 *     WfpInTransportShimV4Discard @ 0x1C00295EC (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C002CC1C (WfpInTransportShimV6Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C01220E4 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x1C0180710 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     WfpAleCopyPeerTargetName @ 0x1C004EA44 (WfpAleCopyPeerTargetName.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C013E228 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017F07C (IPsecDestroyAleDiscardState.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0184008 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecIsSaRequireEncryption @ 0x1C023F264 (IPSecIsSaRequireEncryption.c)
 *     IPSecIsSaUDPESP @ 0x1C023F2A0 (IPSecIsSaUDPESP.c)
 *     IPSecGetSaFromInboundContext @ 0x1C024B0B8 (IPSecGetSaFromInboundContext.c)
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rdx
  _OWORD *v12; // rdx
  _DWORD *v13; // rdx

  *(_DWORD *)a2 = 1;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v10 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v4 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecPopulateAleDiscardState", -1073741823);
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v7 + 464) )
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  v12 = *(_OWORD **)(v10 + 240);
  if ( !v12 || (v4 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(_DWORD *)(v10 + 232), v12, a2)) == 0 )
  {
    v13 = *(_DWORD **)(v10 + 224);
    if ( !v13
      || (v4 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
                 v13,
                 v13 + 4,
                 0,
                 0,
                 (__int64 *)(a2 + 136))) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, a2 + 16, v8, v9);
      if ( (unsigned int)IPSecIsSaRequireEncryption(v10) )
        *(_DWORD *)(a2 + 48) |= 0x4000000u;
LABEL_12:
      if ( !v4 )
        return v4;
    }
  }
  IPsecDestroyAleDiscardState((void **)a2, v11, v8);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecPopulateAleDiscardState");
  return v4;
}
