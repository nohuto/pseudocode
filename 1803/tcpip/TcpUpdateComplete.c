/*
 * XREFs of TcpUpdateComplete @ 0x1C010E014
 * Callers:
 *     TcpNlClientWorkQueueRoutine @ 0x1C0110FA0 (TcpNlClientWorkQueueRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     OlmDereferenceConnection @ 0x1C01010D4 (OlmDereferenceConnection.c)
 *     OlmNotifyUploadIndicate @ 0x1C01022A4 (OlmNotifyUploadIndicate.c)
 *     TcpFailUpdate @ 0x1C010B5E0 (TcpFailUpdate.c)
 *     TcpUpdateOffload @ 0x1C010E154 (TcpUpdateOffload.c)
 */

void __fastcall TcpUpdateComplete(PSLIST_ENTRY ListEntry)
{
  KSPIN_LOCK *Next; // rdi
  int v3; // ebx
  KIRQL v4; // si
  PKSPIN_LOCK v5; // rcx
  unsigned int v6; // r8d
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  KSPIN_LOCK v11; // rcx
  int v12; // eax
  KIRQL v13; // al

  Next = (KSPIN_LOCK *)ListEntry[4].Next;
  v3 = *((_DWORD *)&ListEntry[1].Next + 2);
  v4 = KeAcquireSpinLockRaiseToDpc(Next);
  if ( v3 < 0 )
  {
    TcpFailUpdate((__int64)Next, (__int64)(&ListEntry[9].Next + 1));
    OlmNotifyUploadIndicate(v5, v4);
    v4 = KeAcquireSpinLockRaiseToDpc(Next);
  }
  v6 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v7 = *(_DWORD *)TcpOffloadBlockPool - 1;
  if ( v6 < *(_DWORD *)TcpOffloadBlockPool )
    v7 = v6;
  v8 = v7;
  v9 = *((_QWORD *)TcpOffloadBlockPool + 4);
  v10 = *(_QWORD *)(v9 + 8 * v8);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v9 + 8 * v8));
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v10 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
  }
  v11 = Next[88];
  if ( !v11 )
    goto LABEL_17;
  v12 = *(_DWORD *)(v11 + 80);
  if ( (v12 & 2) != 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(v11 + 16) != 2 || (v12 & 0x200) == 0 )
  {
    *(_DWORD *)(v11 + 80) = v12 & 0xFFFFFBFF;
LABEL_17:
    KeReleaseSpinLock(Next, v4);
    goto LABEL_18;
  }
  *(_DWORD *)(v11 + 80) = v12 & 0xFFFFFDFF;
  if ( (int)TcpUpdateOffload(Next) < 0 )
    OlmNotifyUploadIndicate(Next, v4);
LABEL_18:
  v13 = KeAcquireSpinLockRaiseToDpc(Next);
  OlmDereferenceConnection((__int64)Next, v13);
}
