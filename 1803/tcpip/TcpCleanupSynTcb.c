/*
 * XREFs of TcpCleanupSynTcb @ 0x1C0105460
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C00EB84C (TcpDereferenceSynTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C008D46C (TcpipTraceActivityIDStop.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpDereferenceListener @ 0x1C00EB7EC (TcpDereferenceListener.c)
 *     TcpListenerRemovePendingConnection @ 0x1C00FCB50 (TcpListenerRemovePendingConnection.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry, __int64 a2, __int64 a3)
{
  struct _EX_RUNDOWN_REF *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  _SLIST_ENTRY *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v17[6]; // [rsp+38h] [rbp-50h] BYREF
  _SLIST_ENTRY *Next; // [rsp+68h] [rbp-20h] BYREF
  int v19; // [rsp+70h] [rbp-18h]

  v4 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)&ListEntry[5].Next + 1);
  if ( v4 )
  {
    if ( (BYTE2(ListEntry[8].Next) & 4) != 0 && ExAcquireRundownProtection(v4) == 1 )
    {
      v5 = *((_QWORD *)&ListEntry[5].Next + 1);
      Next = ListEntry[2].Next;
      v19 = (int)ListEntry[4].Next;
      (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v5 + 192) + 24LL))(*(_QWORD *)(v5 + 200), &Next);
      v6 = *((_QWORD *)&ListEntry[5].Next + 1);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 8), &LockHandle);
      while ( *(_DWORD *)(v6 + 16) )
        ;
      TcpListenerRemovePendingConnection(*((_QWORD *)&ListEntry[5].Next + 1), (ULONG_PTR)Next, v19);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
    }
    TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1), a2, a3);
  }
  v7 = ListEntry[6].Next;
  if ( v7 )
    InetInspectCleanupEndpoint((__int64)v7);
  v8 = *((_QWORD *)&ListEntry[4].Next + 1);
  memset(v17, 0, sizeof(v17));
  v17[0] = *(_QWORD *)(v8 + 40);
  v17[3] = ListEntry[5].Next;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 48) + 184LL))(v17);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1), v9);
  TcpipTraceActivityIDStop((__int64)ListEntry);
  v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v11 = *(_DWORD *)SynTcbPool - 1;
  if ( v10 < *(_DWORD *)SynTcbPool )
    v11 = v10;
  v12 = v11;
  v13 = *((_QWORD *)SynTcbPool + 4);
  v14 = *(_QWORD *)(v13 + 8 * v12);
  if ( !*(_BYTE *)(v14 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v13 + 8 * v12));
  ++*(_DWORD *)(v14 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, ListEntry);
  ++*(_DWORD *)(v14 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v14 + 56))(ListEntry, v14);
}
