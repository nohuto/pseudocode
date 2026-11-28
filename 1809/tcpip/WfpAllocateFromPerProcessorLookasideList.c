/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C000C650 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0017220 (WfpAlepAuthorizeAccept.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C004141C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepSetPeerTarget @ 0x1C00430B4 (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C0043404 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0046140 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C004EAA0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0053C44 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0094DBC (WfpAlepReauthorizeOutboundConnection.c)
 *     InetStartInspectionModule @ 0x1C00B6CB8 (InetStartInspectionModule.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B8210 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B8E3C (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B99F8 (WfpAleInsertCredentialInformation.c)
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00C05A4 (WfpShimGetStorageForClassifyValues.c)
 *     AleEdgeIFsCacheActionOld @ 0x1C00E4148 (AleEdgeIFsCacheActionOld.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0152E00 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C015F4EC (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0162BD0 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01691C0 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0227008 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0247404 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024749C (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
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
    v10 = WfpReportSysErrorAsNtStatus(v9, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  if ( v10 )
    WfpReportError(v10, "WfpAllocateFromPerProcessorLookasideList");
  return v10;
}
