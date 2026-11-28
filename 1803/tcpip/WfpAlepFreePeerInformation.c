/*
 * XREFs of WfpAlepFreePeerInformation @ 0x1C0079D24
 * Callers:
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C000277C (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C0002874 (WfpAlepSetPeerTarget.c)
 *     WfpAlepAuthorizeSend @ 0x1C000AA4C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeReceive @ 0x1C004AC70 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0074AC0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0127684 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0127880 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0127D34 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C012BF5C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepReleasePeerInformation @ 0x1C01360D8 (WfpAlepReleasePeerInformation.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleFreePeerTargetName @ 0x1C0079DD0 (WfpAleFreePeerTargetName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepFreePeerInformation(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v3; // rcx
  _QWORD *v4; // rcx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  int LockArray_high; // eax
  _QWORD *v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(PSLIST_ENTRY, __int64); // rax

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
      PplpLazyInitializeLookasideList((__int64)v12, *(_QWORD *)(v16 + 8 * v15));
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
  v3 = ListEntry[4].Next;
  if ( v3 )
    WfpAleFreePeerTargetName(v3);
  v4 = peerInfoPPLookasideListNoQuota;
  v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  if ( !*((_BYTE *)&ListEntry[4].Next + 10) )
    v4 = peerInfoPPLookasideList;
  v6 = *(_DWORD *)v4 - 1;
  if ( v5 < *(_DWORD *)v4 )
    v6 = v5;
  v7 = v6;
  v8 = v4[4];
  v9 = *(_QWORD *)(v8 + 8 * v7);
  if ( !*(_BYTE *)(v9 + 112) )
    PplpLazyInitializeLookasideList((__int64)v4, *(_QWORD *)(v8 + 8 * v7));
  ++*(_DWORD *)(v9 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, ListEntry);
  v18 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v9 + 56);
  ++*(_DWORD *)(v9 + 32);
  return (PSLIST_ENTRY)v18(ListEntry, v9);
}
