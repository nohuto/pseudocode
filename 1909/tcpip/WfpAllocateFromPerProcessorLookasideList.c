/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00084F0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000A2BC (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C000F744 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C001BA20 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C002BFA0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00817F8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0082A04 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C00837A0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0088100 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00A5FDC (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepSetPeerTarget @ 0x1C00A6048 (WfpAlepSetPeerTarget.c)
 *     WfpAleInsertProcessInformation @ 0x1C00A6454 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A65C4 (WfpAleInsertCredentialInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00A6D6C (WfpAleCaptureKnownProcessFileName.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00A9840 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00B7210 (WfpAlepAuthorizeAccept.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015448C (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C0160CF0 (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0160DF0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0161198 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C01643C0 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C016A914 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B1E0 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C022B23C (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C024B6A0 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024B738 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rbx
  PSLIST_ENTRY v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx

  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *(_DWORD *)a1 - 1;
  if ( v3 < *(_DWORD *)a1 )
    v4 = v3;
  v5 = v4;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(a1, *(_QWORD *)(v6 + 8 * v5));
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
