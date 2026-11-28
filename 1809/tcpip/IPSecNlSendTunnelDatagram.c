/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C024699C
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0141108 (NetioExpandKernelStackAndCallout.c)
 *     WfpErrorToNtStatus @ 0x1C0174EAC (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0174FD0 (WfpAllocFromNPagedLookasideList.c)
 *     IPSecFireDiagEvent @ 0x1C019CC8C (IPSecFireDiagEvent.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019E53C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C019E724 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C019E7B4 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C019E7D0 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019E9BC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0246438 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C0246EAC (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C024708C (IPSecSetupSendSessionInfo.c)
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
  int v12; // r15d
  __int64 v13; // rax
  char *v14; // rdi
  __int64 v15; // rbx
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r13
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  __int64 v22; // r9
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  unsigned int v26; // eax
  PVOID Parameter; // [rsp+58h] [rbp-41h] BYREF
  void *v29; // [rsp+60h] [rbp-39h] BYREF
  _OWORD v30[4]; // [rsp+68h] [rbp-31h] BYREF

  Parameter = 0LL;
  v29 = 0LL;
  v12 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_1C0208040, &Parameter);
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
    *((_QWORD *)v14 + 2) = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v15 = WfpAllocFromNPagedLookasideList(&stru_1C0207FC0, &v29);
    if ( v15 )
    {
      v12 = 1;
    }
    else
    {
      v18 = (__int64 *)v29;
      *((_QWORD *)v14 + 3) = v29;
      v15 = IPSecSetupSendSessionInfo(
              *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0,
              *((_QWORD *)v14 + 2),
              a8,
              a3,
              a2,
              (__int64)(v14 + 144),
              v18);
      if ( v15
        || (IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 80), v14 + 160, v14 + 32),
            IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, *((__int64 **)v14 + 2), a2),
            *(_DWORD *)(a2 + 140) = 0,
            (v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9)) != 0) )
      {
        v12 = 1;
      }
      else
      {
        SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
        *SecurityContext |= 0x80u;
        v21 = (_DWORD *)IpSecGetSecurityContext(a2);
        *v21 |= 0x40000u;
        NetioReferenceNetBufferList(a2);
        *(_QWORD *)(a2 + 144) = 0LL;
        *(_QWORD *)(a2 + 208) = 0LL;
        if ( !a9 )
        {
          v14 = (char *)Parameter;
          NetioExpandKernelStackAndCallout(
            gTunnelStackBlock,
            (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
            Parameter,
            v22,
            HIDWORD(KeGetPcr()[1].LockArray),
            KeGetCurrentIrql());
          v12 = 1;
          goto LABEL_16;
        }
        v12 = 1;
        v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
        if ( !v15 )
        {
          v14 = 0LL;
LABEL_11:
          if ( !v15 )
            goto LABEL_16;
        }
      }
    }
  }
  v23 = *(_OWORD *)(a3 + 1032);
  v30[0] = *(_OWORD *)(a3 + 1016);
  v24 = *(_OWORD *)(a3 + 1048);
  v30[1] = v23;
  v25 = *(_OWORD *)(a3 + 1064);
  v30[2] = v24;
  v30[3] = v25;
  v26 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v30, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v26, a2);
LABEL_16:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v12);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram");
  return v15;
}
