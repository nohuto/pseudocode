/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C021F6B4
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C021D78C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C012C5A4 (WfpAleUpdateEndpointSaIds.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0134C84 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0171D38 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C0175030 (IPSecSetAleIPSecInboundSecurityState.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C021F9B0 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C021FE24 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        PKSPIN_LOCK SpinLock,
        __int64 a6)
{
  __int64 v6; // rsi
  int v10; // r12d
  int v11; // r8d
  __int64 updated; // rdi
  __int64 v13; // rdx
  int v14; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v6 = a6;
  LODWORD(a6) = 0;
  v10 = a1;
  if ( (*(_DWORD *)v6 & 0x400) == 0 )
  {
    _InterlockedIncrement(&dword_1C01E5CBC);
    v11 = -1070202877;
LABEL_3:
    updated = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecProcessSecurePacketOnInboundTransportFilter", v11);
    goto LABEL_25;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(v6, (__int64)SpinLock);
  if ( updated )
    goto LABEL_26;
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v10, a2, a4, (_DWORD)SpinLock, v6);
  if ( updated )
    goto LABEL_26;
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket(a2, a3, SpinLock, v6, &a6);
  if ( updated )
    goto LABEL_26;
  v13 = *(_QWORD *)(v6 + 8);
  if ( (*(_DWORD *)(v13 + 504) & 0x40000000) != 0 )
  {
    if ( !SpinLock )
    {
      v11 = -1070202872;
      goto LABEL_3;
    }
    if ( !SpinLock[27] )
    {
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      updated = WfpAleSetOrClearPeerTokenInformation(
                  (__int64)SpinLock,
                  *(_DWORD *)(*(_QWORD *)(v6 + 8) + 232LL),
                  *(_QWORD *)(*(_QWORD *)(v6 + 8) + 240LL));
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x21u,
            (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids,
            SpinLock);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 42, 0x800u);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_25:
      if ( updated )
        goto LABEL_26;
      return updated;
    }
  }
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(v13 + 320),
              *(_QWORD *)(v13 + 288),
              (_OWORD *)(v13 + 920));
  if ( updated )
  {
LABEL_26:
    WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter");
    return updated;
  }
  IPSecSetAleIPSecInboundSecurityState(v6, (unsigned int)a6, a3, (__int64)SpinLock);
  *(_DWORD *)v6 |= 0x10u;
  v14 = *(_DWORD *)v6;
  if ( SpinLock )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 42, 0xFFFFF7FF);
    v14 = *(_DWORD *)v6;
  }
  if ( (v14 & 8) == 0 )
  {
    _InterlockedIncrement64(&qword_1C01E5CF8);
    goto LABEL_25;
  }
  return updated;
}
