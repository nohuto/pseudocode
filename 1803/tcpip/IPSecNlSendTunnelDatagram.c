/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C0225A70
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0218E08 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C006F020 (NetioExpandKernelStackAndCallout.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C01434A4 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecFireDiagEvent @ 0x1C0176184 (IPSecFireDiagEvent.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01778FC (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C0177ACC (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C0177B58 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C0177B74 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0177D6C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C021ABFC (IPSecGetFilterFromSadbSa.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C02253F8 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C0225F30 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C0226110 (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v12; // r12d
  __int64 v13; // rax
  char *v14; // rbx
  __int64 v15; // rdi
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r14
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned int v24; // eax
  PVOID Parameter; // [rsp+50h] [rbp-78h] BYREF
  void *v27; // [rsp+58h] [rbp-70h] BYREF
  _OWORD v28[4]; // [rsp+60h] [rbp-68h] BYREF

  Parameter = 0LL;
  v27 = 0LL;
  v12 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_1C01ED900, &Parameter);
  v14 = (char *)Parameter;
  v15 = v13;
  if ( !v13 )
  {
    memset(Parameter, 0, 0x180uLL);
    *((_QWORD *)v14 + 2) = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_11;
    }
    *((_QWORD *)v14 + 1) = v17;
    v12 = 1;
    *((_QWORD *)v14 + 2) = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v15 = WfpAllocFromNPagedLookasideList(&stru_1C01ED880, &v27);
    if ( !v15 )
    {
      v18 = (__int64 *)v27;
      *((_QWORD *)v14 + 3) = v27;
      v15 = IPSecSetupSendSessionInfo(a6, *((_QWORD *)v14 + 2), a8, a3, a2, (__int64)(v14 + 144), v18);
      if ( !v15 )
      {
        IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 80), v14 + 160, v14 + 32);
        IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, *((__int64 **)v14 + 2), a2);
        *(_DWORD *)(a2 + 140) = 0;
        v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9);
        if ( !v15 )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
          *SecurityContext |= 0x80u;
          v21 = (_DWORD *)IpSecGetSecurityContext(a2);
          *v21 |= 0x40000u;
          NetioReferenceNetBufferList(a2, v22);
          *(_QWORD *)(a2 + 144) = 0LL;
          *(_QWORD *)(a2 + 208) = 0LL;
          if ( !a9 )
          {
            v14 = (char *)Parameter;
            NetioExpandKernelStackAndCallout(
              gTunnelStackBlock,
              (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
              Parameter,
              v23,
              HIDWORD(KeGetPcr()[1].LockArray),
              KeGetCurrentIrql());
            goto LABEL_13;
          }
          v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
          if ( !v15 )
          {
            v14 = 0LL;
LABEL_11:
            if ( !v15 )
              goto LABEL_13;
          }
        }
      }
    }
  }
  memset(v28, 0, sizeof(v28));
  IPSecGetFilterFromSadbSa((_OWORD *)a3, v28);
  v24 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v28, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v24, a2);
LABEL_13:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v12);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram");
  return v15;
}
