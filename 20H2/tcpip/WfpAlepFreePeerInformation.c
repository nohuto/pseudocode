/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C000387C
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00030D0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0016494 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepSetPeerTarget @ 0x1C004E848 (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeSend @ 0x1C00721D8 (WfpAlepAuthorizeSend.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083C50 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0088810 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012F454 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F660 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F9CC (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0134300 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013F1CC (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0003944 (WfpAleFreePeerTargetName.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  _QWORD *v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(PSLIST_ENTRY, __int64); // rax
  int LockArray_high; // eax
  _QWORD *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx

  Next = ListEntry[3].Next;
  if ( Next )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = peerAddrV4PPLookasideList;
    if ( *((_WORD *)&ListEntry[2].Next + 4) == 23 )
      v12 = peerAddrV6PPLookasideList;
    v13 = LockArray_high + 1;
    v14 = *(_DWORD *)v12 - 1;
    if ( v13 < *(_DWORD *)v12 )
      v14 = v13;
    v15 = v14;
    v16 = v12[4];
    v17 = *(_QWORD *)(v16 + 8 * v15);
    if ( !*(_BYTE *)(v17 + 112) )
      PplpLazyInitializeLookasideList(v12, *(_QWORD *)(v16 + 8 * v15));
    ++*(_DWORD *)(v17 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, Next);
    }
    else
    {
      ++*(_DWORD *)(v17 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v17 + 56))(Next, v17);
    }
  }
  if ( ListEntry[4].Next )
    WfpAleFreePeerTargetName();
  v3 = peerInfoPPLookasideListNoQuota;
  v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v3 = peerInfoPPLookasideList;
  v5 = *(_DWORD *)v3 - 1;
  if ( v4 < *(_DWORD *)v3 )
    v5 = v4;
  v6 = v5;
  v7 = v3[4];
  v8 = *(_QWORD *)(v7 + 8 * v6);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList(v3, *(_QWORD *)(v7 + 8 * v6));
  ++*(_DWORD *)(v8 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  v9 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56);
  ++*(_DWORD *)(v8 + 32);
  return (PSLIST_ENTRY)v9(ListEntry, v8);
}
