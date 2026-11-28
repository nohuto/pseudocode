/*
 * XREFs of TcpCleanupSynTcb @ 0x1C0144DF8
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C0134048 (TcpDereferenceSynTcb.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0080E5C (TcpDereferenceListener.c)
 *     TcpipTraceActivityIDStop @ 0x1C0081640 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     InetInspectCleanupEndpoint @ 0x1C008B830 (InetInspectCleanupEndpoint.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     TcpListenerRemovePendingConnection @ 0x1C014239C (TcpListenerRemovePendingConnection.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry)
{
  struct _EX_RUNDOWN_REF *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  _SLIST_ENTRY *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-40h]
  _SLIST_ENTRY *v17; // [rsp+50h] [rbp-30h]
  __int128 v18; // [rsp+58h] [rbp-28h]
  _SLIST_ENTRY *Next; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]

  v2 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)&ListEntry[5].Next + 1);
  if ( v2 )
  {
    if ( (BYTE2(ListEntry[8].Next) & 4) != 0 && ExAcquireRundownProtection(v2) == 1 )
    {
      v3 = *((_QWORD *)&ListEntry[5].Next + 1);
      v21 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      Next = ListEntry[2].Next;
      v20 = (int)ListEntry[4].Next;
      (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v3 + 200) + 24LL))(*(_QWORD *)(v3 + 208), &Next);
      v4 = *((_QWORD *)&ListEntry[5].Next + 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 8), &LockHandle);
      while ( *(_DWORD *)(v4 + 16) )
        ;
      TcpListenerRemovePendingConnection(*((_QWORD *)&ListEntry[5].Next + 1), (ULONG_PTR)Next, v20);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
    }
    TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1));
  }
  v5 = ListEntry[6].Next;
  if ( v5 )
    InetInspectCleanupEndpoint((__int64)v5);
  v6 = *((_QWORD *)&ListEntry[4].Next + 1);
  v16 = 0LL;
  v15 = *(_QWORD *)(v6 + 40);
  v17 = ListEntry[5].Next;
  v7 = *(_QWORD *)(v6 + 48);
  v18 = 0LL;
  (*(void (__fastcall **)(__int64 *))(v7 + 160))(&v15);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1));
  TcpipTraceActivityIDStop((__int64)ListEntry);
  v8 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v9 = *(_DWORD *)SynTcbPool - 1;
  if ( v8 < *(_DWORD *)SynTcbPool )
    v9 = v8;
  v10 = v9;
  v11 = *((_QWORD *)SynTcbPool + 4);
  v12 = *(_QWORD *)(v11 + 8 * v10);
  if ( !*(_BYTE *)(v12 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v11 + 8 * v10));
  ++*(_DWORD *)(v12 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, ListEntry);
  ++*(_DWORD *)(v12 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v12 + 56))(ListEntry, v12);
}
