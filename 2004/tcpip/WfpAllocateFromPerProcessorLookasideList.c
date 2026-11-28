/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D340 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0014420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0016980 (WfpAlepReauthorizeInboundConnection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0017F30 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C001B840 (WfpAlepAuthorizeReceive.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00420D0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0044CF0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleEdgeIFsCacheAction @ 0x1C0045958 (AleEdgeIFsCacheAction.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0045D14 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005082C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C0054124 (WfpAlepAuthorizeSend.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00743D4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C007F3A0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepSetPeerTarget @ 0x1C007F40C (WfpAlepSetPeerTarget.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009B940 (WfpAleInsertCredentialInformation.c)
 *     InetStartInspectionModule @ 0x1C0120338 (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C01242B0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C01338FC (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C0133D70 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0137290 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013DF48 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013ED70 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C0140FEC (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0229650 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0248C78 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0248D10 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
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
