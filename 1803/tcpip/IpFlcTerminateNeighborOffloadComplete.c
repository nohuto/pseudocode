/*
 * XREFs of IpFlcTerminateNeighborOffloadComplete @ 0x1C016CD80
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015F6F4 (IppTerminatePathOffloadComplete.c)
 *     IppCleanupNeighborOffloadState @ 0x1C016D23C (IppCleanupNeighborOffloadState.c)
 */

void __fastcall IpFlcTerminateNeighborOffloadComplete(_QWORD *P)
{
  _QWORD *v1; // r15
  bool v2; // r13
  unsigned __int64 v3; // r14
  PSLIST_ENTRY v4; // rsi
  __int64 v5; // rbp
  _QWORD *v6; // rax
  _SLIST_ENTRY *Next; // r12
  __int64 v8; // rbp
  signed __int32 v9; // ett
  signed __int32 v10; // eax
  signed __int32 v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  signed __int32 v14; // edi
  signed __int32 v15; // ebx
  signed __int32 v16; // ebx
  unsigned int v17; // ebx
  __int64 v18; // rdi
  PSLIST_ENTRY v19; // rbx
  int v20; // eax
  size_t v21; // r8
  char v22; // [rsp+60h] [rbp+8h]
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v22 = 0;
  v1 = P;
  v2 = 0;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( P )
  {
    while ( 1 )
    {
      v4 = (PSLIST_ENTRY)v1;
      if ( (unsigned __int8)(*(_BYTE *)v1 - 3) > 1u )
      {
        IppTerminatePathOffloadComplete(v1);
        return;
      }
      v5 = v1[7];
      v6 = v1 + 1;
      v1 = (_QWORD *)v1[1];
      Next = v4[1].Next;
      *v6 = 0LL;
      v4[1].Next = 0LL;
      if ( v5 )
      {
        v8 = v5 - 144;
        *(_QWORD *)(v8 + 152) = 0LL;
      }
      else
      {
        v8 = (__int64)v4[4].Next;
      }
      _m_prefetchw((const void *)(v8 + 160));
      do
        v9 = *(_DWORD *)(v8 + 160);
      while ( v9 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 160), v9 + 16, v9) );
      if ( Next )
      {
        v2 = *((_QWORD *)&Next[3].Next + 1) != 0LL;
      }
      else if ( *((_QWORD *)&v4[4].Next + 1) )
      {
        v2 = 1;
        v22 = 1;
      }
      if ( *((_QWORD *)&v4[3].Next + 1) )
        break;
      do
      {
        v10 = *(_DWORD *)(v8 + 160);
        v11 = v10 - 16;
        if ( !v2 )
          v11 = *(_DWORD *)(v8 + 160);
        v12 = v11 - 16;
        if ( (v12 & 0x7FFFFFF0) == 0 && (v10 & 7) == 2 )
          v12 = v12 & 0xFFFFFFF8 | 3;
      }
      while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 160), v12, v10) );
      if ( (v12 & 7) == 3 )
      {
        v13 = *(_QWORD *)(v8 + 8);
        WORD1(v4->Next) = 164;
        LOBYTE(v4->Next) = 3;
        *((_DWORD *)&v4[9].Next + 2) = 12;
        *((_QWORD *)&v4[3].Next + 1) = v8 + 144;
        (*(void (__fastcall **)(_QWORD, PSLIST_ENTRY))(*(_QWORD *)(*(_QWORD *)(v13 + 112) + 24LL) + 104LL))(
          *(_QWORD *)(v13 + 104),
          v4);
      }
      else
      {
        if ( v2 )
          goto LABEL_39;
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v8 + 128), v4 + 2);
      }
LABEL_40:
      if ( Next )
        IppTerminatePathOffloadComplete(Next);
      if ( v22 )
        IppDereferenceNeighbor(v8);
      if ( !v1 )
        return;
    }
    do
    {
      v14 = *(_DWORD *)(v8 + 160);
      v15 = v14 - 16;
      if ( !v2 )
        v15 = *(_DWORD *)(v8 + 160);
      v16 = v15 - 16;
      if ( (v16 & 0x7FFFFFF0) != 0 )
      {
        v17 = v16 & 0xFFFFFFF0 | 1;
      }
      else
      {
        IppCleanupNeighborOffloadState(v8);
        v17 = v16 & 0xFFFFFFF8;
      }
    }
    while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 160), v17, v14) );
    if ( (v17 & 7) == 1 )
    {
      v18 = *(_QWORD *)(v8 + 8);
      v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v8 + 112));
      if ( v19 )
      {
        ExFreePoolWithTag(v4, 0);
        v4 = v19 - 2;
      }
      if ( LOBYTE(v4->Next) != 4 )
      {
        LOBYTE(v4->Next) = 4;
        v4[1].Next = 0LL;
        *((_QWORD *)&v4->Next + 1) = 0LL;
        *((_QWORD *)&v4[4].Next + 1) = 0LL;
        WORD1(v4->Next) = 252;
        v4[9].Next = 0LL;
        *((_DWORD *)&v4[9].Next + 2) = 44;
        HIDWORD(v4[12].Next) = 44;
        LODWORD(v4[15].Next) = 12;
        if ( *(_DWORD *)(v8 + 64) == 6 )
          v20 = 0;
        else
          v20 = 500 * (v3 - *(_DWORD *)(v8 + 32));
        *((_DWORD *)&v4[14].Next + 3) = v20;
        *((_DWORD *)&v4[15].Next + 2) = v20;
        RtlAcquireReadLock((volatile signed __int32 *)(v18 + 288), &NewIrql);
        v21 = *(unsigned __int8 *)(*(_QWORD *)(v18 + 40) + 10LL);
        memmove((char *)&v4[12].Next + 12, (const void *)(v21 + v8 + 208), v21);
        memmove(
          &v4[10],
          (const void *)(*(_QWORD *)(v18 + 40) + 296LL),
          *(unsigned __int8 *)(*(_QWORD *)(v18 + 40) + 10LL));
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 296));
        KeLowerIrql(NewIrql);
        *((_QWORD *)&v4[3].Next + 1) = v8 + 144;
      }
      (*(void (__fastcall **)(_QWORD, PSLIST_ENTRY))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 112LL) + 24LL) + 96LL))(
        *(_QWORD *)(*(_QWORD *)(v8 + 8) + 104LL),
        v4);
      goto LABEL_40;
    }
LABEL_39:
    ExFreePoolWithTag(v4, 0);
    goto LABEL_40;
  }
}
