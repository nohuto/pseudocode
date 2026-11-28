/*
 * XREFs of TcpCleanupSynTcb @ 0x1C010F690
 * Callers:
 *     TcpDereferenceSynTcb @ 0x1C00F6E30 (TcpDereferenceSynTcb.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     TcpDereferenceListener @ 0x1C0046330 (TcpDereferenceListener.c)
 *     InetInspectCleanupEndpoint @ 0x1C0046780 (InetInspectCleanupEndpoint.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     InetReleaseWeakReferencePort @ 0x1C005EF5C (InetReleaseWeakReferencePort.c)
 *     TcpipTraceActivityIDStop @ 0x1C00733D8 (TcpipTraceActivityIDStop.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3520 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpListenerRemovePendingConnection @ 0x1C010AFA4 (TcpListenerRemovePendingConnection.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupSynTcb(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 *CompartmentContext; // rax
  __int16 v5; // ax
  _SLIST_ENTRY *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-1h] BYREF
  __int128 v17; // [rsp+60h] [rbp+7h]
  _SLIST_ENTRY *v18; // [rsp+70h] [rbp+17h]
  __int128 v19; // [rsp+78h] [rbp+1Fh]
  _SLIST_ENTRY *Next; // [rsp+88h] [rbp+2Fh] BYREF
  int v21; // [rsp+90h] [rbp+37h]
  int v22; // [rsp+94h] [rbp+3Bh]
  GUID v23; // [rsp+98h] [rbp+3Fh] BYREF

  if ( (BYTE2(ListEntry[8].Next) & 4) != 0
    && ExAcquireRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1)) == 1 )
  {
    v2 = *((_QWORD *)&ListEntry[5].Next + 1);
    v22 = 0;
    Next = ListEntry[2].Next;
    v21 = (int)ListEntry[4].Next;
    memset(&LockHandle, 0, sizeof(LockHandle));
    (*(void (__fastcall **)(_QWORD, _SLIST_ENTRY **))(*(_QWORD *)(v2 + 208) + 24LL))(*(_QWORD *)(v2 + 216), &Next);
    v3 = *((_QWORD *)&ListEntry[5].Next + 1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &LockHandle);
    while ( *(_DWORD *)(v3 + 16) )
      ;
    TcpListenerRemovePendingConnection(*((_QWORD *)&ListEntry[5].Next + 1), (ULONG_PTR)Next, v21);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtection(*((PEX_RUNDOWN_REF *)&ListEntry[5].Next + 1));
  }
  CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                    (KSPIN_LOCK *)TcpCompartmentSet,
                                    **(_DWORD **)(*((_QWORD *)&ListEntry[5].Next + 1) + 88LL));
  InetReleaseWeakReferencePort(*CompartmentContext, *((_WORD *)&ListEntry[7].Next + 6));
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (BYTE3(ListEntry[8].Next) & 4) != 0) && byte_1C0206D45 < 0 )
  {
    v5 = *((_WORD *)&ListEntry[7].Next + 6);
    *(_QWORD *)v23.Data4 = 0LL;
    *(_QWORD *)&v23.Data1 = ListEntry;
    McTemplateK0phqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_PORT,
      &v23,
      ListEntry,
      __ROR2__(v5, 8),
      1,
      0LL);
  }
  TcpDereferenceListener(*((_QWORD *)&ListEntry[5].Next + 1));
  v6 = ListEntry[6].Next;
  if ( v6 )
    InetInspectCleanupEndpoint((__int64)v6);
  v7 = *((_QWORD *)&ListEntry[4].Next + 1);
  v17 = 0LL;
  v16 = *(_QWORD *)(v7 + 40);
  v18 = ListEntry[5].Next;
  v8 = *(_QWORD *)(v7 + 48);
  v19 = 0LL;
  (*(void (__fastcall **)(__int64 *))(v8 + 152))(&v16);
  InetDereferenceAf(*((_QWORD *)&ListEntry[4].Next + 1), v9);
  TcpipTraceActivityIDStop((__int64)ListEntry);
  v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v11 = *((_QWORD *)SynTcbPool + 4);
  v12 = (unsigned int)(*(_DWORD *)SynTcbPool - 1);
  if ( v10 < *(_DWORD *)SynTcbPool )
    v12 = v10;
  v13 = *(_QWORD *)(v11 + 8 * v12);
  if ( !*(_BYTE *)(v13 + 112) )
    PplpLazyInitializeLookasideList((__int64)SynTcbPool, *(_QWORD *)(v11 + 8 * v12));
  ++*(_DWORD *)(v13 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry);
  ++*(_DWORD *)(v13 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56))(ListEntry, v13);
}
