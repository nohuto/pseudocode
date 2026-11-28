/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x1C0089450
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0089640 (NetioRestoreNetBuffer.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpEnqueueTimestamp @ 0x1C00D84FC (UdpEnqueueTimestamp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r13
  _QWORD *v5; // rdi
  struct _NET_BUFFER *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r15
  struct _NET_BUFFER *Alignment; // rbp
  struct _MDL *MdlChain; // rcx
  _BYTE *MappedSystemVa; // rax
  struct _MDL *Next; // r12
  __int64 result; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  struct _MDL *v16; // rcx
  struct _MDL *i; // r13
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  do
  {
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (struct _NET_BUFFER *)v5[1];
    v7 = v5[2] + *(unsigned __int16 *)(v5[2] + 10LL);
    v8 = *(_QWORD *)(v7 + 32);
    if ( v6 )
    {
      if ( *(_QWORD *)(v8 + 336) && *(_DWORD *)(v7 + 48) != -1 )
      {
        KeAcquireInStackQueuedSpinLock(*(PKSPIN_LOCK *)(v7 + 32), &LockHandle);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v14 = *(_QWORD *)(v8 + 336);
        if ( v14 )
          UdpEnqueueTimestamp(v14, v5[44], *(unsigned int *)(v7 + 48));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v6->Link.Alignment;
        NetioRestoreNetBuffer(v6);
        MdlChain = v6->MdlChain;
        if ( (MdlChain->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = MdlChain->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          MdlChain = v6->MdlChain;
        }
        if ( MappedSystemVa[80] )
        {
          Next = MdlChain->Next->Next;
          MdlChain->Next->Next = 0LL;
          IoFreeMdl(v6->MdlChain->Next);
          MdlChain = v6->MdlChain;
        }
        else
        {
          Next = MdlChain->Next;
        }
        MdlChain->Next = 0LL;
        if ( (HIDWORD(v6->ProtocolReserved[1]) & 4) != 0 )
        {
          v16 = Next->Next;
          for ( i = v6->MdlChain; v16; v16 = v16->Next )
          {
            i = Next;
            Next = v16;
          }
          NetioFreeMdl(Next);
          i->Next = 0LL;
          v3 = a3;
        }
        if ( v6 != (struct _NET_BUFFER *)v5[1] )
          NetioFreeNetBuffer(v6, v3);
        v6 = Alignment;
      }
      while ( Alignment );
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v7 + 16))(
      *(_QWORD *)(v7 + 24),
      *((unsigned int *)v5 + 35),
      *(_QWORD *)(v7 + 40));
    NetioFreeNetBufferList(v5, v3);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 16), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v15 = (_QWORD *)(v8 + 184);
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v15);
      }
      else
      {
        *v15 = 0LL;
        result = UdpCleanupEndpointWorkQueueRoutine(v8 + 184);
      }
    }
  }
  while ( a1 );
  return result;
}
