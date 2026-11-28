/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165950
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4AddressType @ 0x1C00562B0 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C005C2F0 (Ipv6AddressType.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0132C30 (InetInspectDereferenceEndpoint.c)
 *     WfpAleAcquireStackEndpoint @ 0x1C015BC60 (WfpAleAcquireStackEndpoint.c)
 *     WfpAleLookupNlSessionState @ 0x1C015C170 (WfpAleLookupNlSessionState.c)
 *     WfpAleConnectCompletionNotification @ 0x1C015FA30 (WfpAleConnectCompletionNotification.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C0162C70 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C0162EB4 (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0164D90 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppInspectInjectTlSend @ 0x1C01812A0 (IppInspectInjectTlSend.c)
 *     IppInspectLookupNlClientFlags @ 0x1C0181450 (IppInspectLookupNlClientFlags.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeSendSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rsi
  volatile signed __int32 *v3; // r15
  int v4; // r12d
  __int64 v6; // r14
  unsigned __int16 v7; // bp
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  char v12; // al
  char v13; // si
  int v14; // r12d
  __int64 v15; // r8
  unsigned int v16; // ebp
  char v17; // al
  __int64 v18; // r9
  int v19; // edx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rbx
  int v26; // [rsp+C0h] [rbp+8h] BYREF
  char v27; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h] BYREF

  Next = ListEntry[1].Next;
  v3 = 0LL;
  v26 = 0;
  v4 = a2;
  v6 = *((_QWORD *)&Next[31].Next + 1);
  v7 = *((_WORD *)&Next[2].Next + 4);
  v8 = *((_DWORD *)&Next[1].Next + 2);
  v9 = *((_DWORD *)&Next[1].Next + 3);
  if ( a2 < 0
    || ((v10 = (unsigned int *)((char *)&ListEntry[14].Next + 2), v11 = (__int16 *)&ListEntry[14].Next + 1, v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                (__int64)Next,
                v8,
                *((_QWORD *)&ListEntry[13].Next + 1),
                (unsigned __int16)ListEntry[14].Next,
                v10,
                WORD1(ListEntry[15].Next),
                v9,
                v12,
                1,
                (__int64)&ListEntry[15].Next + 4,
                0LL,
                &v27),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, &v26),
         v4 < 0)
     || ((__int64)Next[2].Next & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint((__int64)Next);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v6, (__int64)Next);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v4);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  if ( v3 )
  {
    v13 = (*(_DWORD *)(v6 + 32) & 0x10) != 0;
    v14 = *(_DWORD *)(v6 + 36) & 0x10;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v28) >= 0 )
    {
      LOBYTE(v15) = v13;
      v16 = v7 != 2 ? 0x29 : 0;
      v17 = IppInspectLookupNlClientFlags(v16, v8, v15);
      if ( v14 )
        v18 = *(_QWORD *)(v6 + 480);
      else
        v18 = 0LL;
      v19 = *((_DWORD *)&ListEntry[18].Next + 2);
      LOBYTE(v19) = v17;
      IppInspectInjectTlSend(
        v16,
        v19,
        *((_QWORD *)&ListEntry[17].Next + 1),
        (int)ListEntry[18].Next,
        *((_DWORD *)&ListEntry[18].Next + 2),
        v28,
        v18,
        (__int64)&ListEntry[14].Next + 2,
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 620),
        v13,
        ListEntry[19].Next,
        *((_DWORD *)&ListEntry[19].Next + 2));
      *((_QWORD *)&ListEntry[17].Next + 1) = 0LL;
    }
    if ( v3 != (volatile signed __int32 *)-1LL )
      InetInspectDereferenceEndpoint((__int64)v3, v26);
  }
  v20 = *((_QWORD *)&ListEntry[17].Next + 1);
  if ( v20 )
    NetioDereferenceNetBufferList(v20, 0LL);
  if ( ListEntry[18].Next )
    WfpPoolFree((void **)&ListEntry[18].Next);
  if ( ListEntry[19].Next )
    WfpPoolFree((void **)&ListEntry[19].Next);
  v21 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v22 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v23 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v21 < *(_DWORD *)authorizeContextPPLookasideList )
    v23 = v21;
  v24 = *(_QWORD *)(v22 + 8 * v23);
  if ( !*(_BYTE *)(v24 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v22 + 8 * v23));
  ++*(_DWORD *)(v24 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, ListEntry);
  ++*(_DWORD *)(v24 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v24 + 56))(ListEntry, v24);
}
