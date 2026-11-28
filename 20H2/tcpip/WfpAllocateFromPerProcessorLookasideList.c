/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0074650
 * Callers:
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00027CC (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00037B4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0004EE0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0007B50 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleEdgeIFsCacheAction @ 0x1C0008BAC (AleEdgeIFsCacheAction.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0008F68 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C001E910 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0020EA0 (WfpAlepReauthorizeInboundConnection.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022BD0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepSetPeerTarget @ 0x1C004E848 (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006EADC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E2BC (WfpAleInsertCredentialInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A7140 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     InetStartInspectionModule @ 0x1C0120E48 (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124DC0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C01343D0 (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C0134844 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0137D70 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013EC18 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F97C (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C0141C28 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B654 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C024AC78 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C024AD10 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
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
    WfpReportError(v10, (int)"WfpAllocateFromPerProcessorLookasideList");
  return v10;
}
