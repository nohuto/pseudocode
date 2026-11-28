/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000C240 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0016410 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C001C4E0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0043C60 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0045A2C (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C004AEB4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C004C2A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0080848 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0081A14 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C00827B0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0086DE4 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C00886A4 (AleInspectTcpDatagram.c)
 *     InetStartInspectionModule @ 0x1C00A2978 (InetStartInspectionModule.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00A490C (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepSetPeerTarget @ 0x1C00A4978 (WfpAlepSetPeerTarget.c)
 *     WfpAleInsertProcessInformation @ 0x1C00A4D84 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A4EF4 (WfpAleInsertCredentialInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00A569C (WfpAleCaptureKnownProcessFileName.c)
 *     TlShimDirectClassify @ 0x1C00A5F20 (TlShimDirectClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A8170 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00AEE70 (WfpAlepAuthorizeAccept.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0154ABC (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C01612F8 (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01613F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C01617A0 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C01649D0 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C016AF24 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B1E0 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022B23C (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C024B6A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024B738 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  __int64 v3; // r9
  unsigned int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rbx
  PSLIST_ENTRY v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx

  v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v4 = *(_DWORD *)a1 - 1;
  if ( (unsigned int)v3 < *(_DWORD *)a1 )
    v4 = v3;
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(a1, *(_QWORD *)(v6 + 8 * v5), v5, v3);
  ++*(_DWORD *)(v7 + 20);
  v8 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v7);
  if ( !v8 )
  {
    ++*(_DWORD *)(v7 + 24);
    v8 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v7 + 48))(
                         *(unsigned int *)(v7 + 36),
                         *(unsigned int *)(v7 + 44),
                         *(unsigned int *)(v7 + 40),
                         v7);
  }
  *a2 = v8;
  if ( v8 )
    v10 = 0LL;
  else
    v10 = WfpReportSysErrorAsNtStatus(v9, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  if ( v10 )
    WfpReportError(v10, (int)"WfpAllocateFromPerProcessorLookasideList");
  return v10;
}
