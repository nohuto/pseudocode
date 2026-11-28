/*
 * XREFs of AleEdgeIFsFlushCache @ 0x1C0008E64
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0008540 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022BD0 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AleEdgeIFsFlushCache(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdi
  bool v5; // zf
  _SLIST_ENTRY *v8; // rsi
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  v5 = (*(_BYTE *)(a1 + 24) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v5 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( a3 != *(_DWORD *)(a1 + 32) )
    {
      *(_QWORD *)a1 = 0LL;
      *(_WORD *)(a1 + 16) = 0;
      v3 = *(_QWORD **)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 32) = a3;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    while ( v3 )
    {
      v8 = (_SLIST_ENTRY *)(v3 - 1);
      v3 = (_QWORD *)*v3;
      v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v10 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
      v11 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
      if ( v9 < *(_DWORD *)gEdgeIFPPLookasideList )
        v11 = v9;
      v12 = *(_QWORD *)(v10 + 8 * v11);
      if ( !*(_BYTE *)(v12 + 112) )
        PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v10 + 8 * v11));
      ++*(_DWORD *)(v12 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v12) < *(_WORD *)(v12 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, v8);
      }
      else
      {
        ++*(_DWORD *)(v12 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v12 + 56))(v8, v12);
      }
    }
  }
}
