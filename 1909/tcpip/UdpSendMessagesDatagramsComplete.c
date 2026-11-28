/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x1C005B660
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C005B87C (NetioRestoreNetBuffer.c)
 *     UdpEnqueueTimestamp @ 0x1C00C6984 (UdpEnqueueTimestamp.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // r13
  _QWORD *v6; // rsi
  struct _NET_BUFFER *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r15
  struct _NET_BUFFER *Alignment; // rbp
  struct _MDL *MdlChain; // rcx
  _BYTE *MappedSystemVa; // rax
  struct _MDL *Next; // r12
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  _QWORD *v19; // rdx
  struct _MDL *v20; // rcx
  struct _MDL *i; // r13
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v23; // [rsp+90h] [rbp+18h]

  v23 = a3;
  v4 = a3;
  do
  {
    v6 = a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = (struct _NET_BUFFER *)v6[1];
    v8 = *(_QWORD *)(*(unsigned __int16 *)(v6[2] + 10LL) + v6[2] + 16LL);
    v9 = *(_QWORD *)(v8 + 16);
    if ( v7 )
    {
      if ( *(_QWORD *)(v9 + 320) && *(_DWORD *)(v8 + 48) != -1 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v8 + 16), &LockHandle);
        while ( *(_DWORD *)(v9 + 8) )
          ;
        v18 = *(_QWORD *)(v9 + 320);
        if ( v18 )
          UdpEnqueueTimestamp(v18, v6[44], *(unsigned int *)(v8 + 48));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v7->Link.Alignment;
        NetioRestoreNetBuffer(v7);
        MdlChain = v7->MdlChain;
        if ( (MdlChain->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = MdlChain->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          MdlChain = v7->MdlChain;
        }
        if ( MappedSystemVa[80] )
        {
          Next = MdlChain->Next->Next;
          MdlChain->Next->Next = 0LL;
          IoFreeMdl(v7->MdlChain->Next);
          MdlChain = v7->MdlChain;
        }
        else
        {
          Next = MdlChain->Next;
        }
        MdlChain->Next = 0LL;
        if ( (HIDWORD(v7->ProtocolReserved[1]) & 4) != 0 )
        {
          v20 = Next->Next;
          for ( i = v7->MdlChain; v20; v20 = v20->Next )
          {
            i = Next;
            Next = v20;
          }
          NetioFreeMdl(Next);
          i->Next = 0LL;
          v4 = v23;
        }
        if ( v7 != (struct _NET_BUFFER *)v6[1] )
          NetioFreeNetBuffer(v7, v4);
        v7 = Alignment;
      }
      while ( Alignment );
    }
    v14 = *((_DWORD *)v6 + 35);
    if ( v14 < 0 )
      *(_DWORD *)(v8 + 44) = v14;
    if ( *(_QWORD **)(v8 + 32) != v6 )
      NetioFreeNetBufferList(v6, v4, a3, a4);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 40), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v8)(
        *(_QWORD *)(v8 + 8),
        *(unsigned int *)(v8 + 44),
        *(_QWORD *)(v8 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v8 + 32), v4, v16, v17);
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 16), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v19 = (_QWORD *)(v9 + 168);
        if ( KeGetCurrentIrql() )
        {
          result = NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v19);
        }
        else
        {
          *v19 = 0LL;
          result = UdpCleanupEndpointWorkQueueRoutine(v9 + 168);
        }
      }
    }
  }
  while ( a1 );
  return result;
}
