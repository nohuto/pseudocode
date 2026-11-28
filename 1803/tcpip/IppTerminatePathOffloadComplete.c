/*
 * XREFs of IppTerminatePathOffloadComplete @ 0x1C015F6F4
 * Callers:
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016CD80 (IpFlcTerminateNeighborOffloadComplete.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     IppValidatePath @ 0x1C0087430 (IppValidatePath.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C014E9E8 (IppGetNeighborFromPath.c)
 *     IppCleanupPathOffloadState @ 0x1C015F104 (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C016D294 (IppInitiateNeighborOffload.c)
 *     IppTerminateNeighborOffload @ 0x1C016D7DC (IppTerminateNeighborOffload.c)
 *     FlSetDependentBlockStatus @ 0x1C018D6B4 (FlSetDependentBlockStatus.c)
 */

void __fastcall IppTerminatePathOffloadComplete(_QWORD *P)
{
  _QWORD *v1; // rbp
  bool v2; // r12
  PIO_WORKITEM *v3; // r15
  _SLIST_ENTRY *v4; // rsi
  int v5; // ecx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r14
  _SLIST_HEADER *v9; // r14
  signed __int32 v10; // ett
  __int64 v11; // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // edx
  unsigned int v14; // edx
  int v15; // ecx
  signed __int32 v16; // edi
  signed __int32 v17; // ebx
  signed __int32 v18; // ebx
  unsigned int v19; // ebx
  PSLIST_ENTRY v20; // rbx
  __int64 NeighborFromPath; // rax
  int v22; // ecx

  if ( P )
  {
    v1 = P;
    v2 = 0;
    while ( 1 )
    {
      v3 = (PIO_WORKITEM *)v1[8];
      v4 = (_SLIST_ENTRY *)v1;
      v5 = *(unsigned __int8 *)v1;
      if ( v5 != *((_DWORD *)*v3 + 20) && v5 != *((_DWORD *)*v3 + 22) )
      {
        (*((void (__fastcall **)(_QWORD *))v3[5] + 14))(v1);
        return;
      }
      v6 = v1[2];
      v7 = v1 + 1;
      v1 = (_QWORD *)v1[1];
      *v7 = 0LL;
      v4[1].Next = 0LL;
      v8 = *((_QWORD *)&v4[3].Next + 1);
      if ( v8 )
      {
        v9 = (_SLIST_HEADER *)(v8 - 80);
        v9[5].Region = 0LL;
      }
      else
      {
        v9 = (_SLIST_HEADER *)*((_QWORD *)&v4[4].Next + 1);
      }
      _m_prefetchw((char *)&v9[2].HeaderX64 + 12);
      do
        v10 = *((_DWORD *)&v9[2].HeaderX64 + 3);
      while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)&v9[2].HeaderX64 + 3, v10 + 16, v10) );
      if ( v6 )
      {
        v11 = *(_QWORD *)(v6 + 56);
        (*((void (**)(void))v3[5] + 14))();
        v2 = v11 != 0;
      }
      if ( *((_QWORD *)&v4[3].Next + 1) )
        break;
      do
      {
        v12 = *((_DWORD *)&v9[2].HeaderX64 + 3);
        v13 = v12 - 16;
        if ( !v2 )
          v13 = *((_DWORD *)&v9[2].HeaderX64 + 3);
        v14 = v13 - 16;
        if ( (v14 & 0x7FFFFFF0) == 0 )
        {
          v15 = *((_DWORD *)&v9[2].HeaderX64 + 3) & 7;
          if ( v15 == 2 || v15 == 7 )
            v14 = v14 & 0xFFFFFFF8 | 3;
        }
      }
      while ( v12 != _InterlockedCompareExchange((volatile signed __int32 *)&v9[2].HeaderX64 + 3, v14, v12) );
      if ( (v14 & 7) == 3 )
      {
        LOBYTE(v4->Next) = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v9[6].Alignment + 8) + 40LL) + 88LL);
        WORD1(v4->Next) = 160;
        *((_DWORD *)&v4[9].Next + 2) = 8;
        *((_QWORD *)&v4[3].Next + 1) = v9 + 5;
        IppTerminateNeighborOffload(v4);
      }
      else
      {
        if ( v2 )
          goto LABEL_39;
        ExpInterlockedPushEntrySList(v9 + 4, v4 + 2);
      }
LABEL_40:
      if ( !v1 )
        return;
    }
    IppDereferenceNeighbor(v9[6].Alignment);
    v9[6].Alignment = 0LL;
    do
    {
      v16 = *((_DWORD *)&v9[2].HeaderX64 + 3);
      v17 = v16 - 16;
      if ( !v2 )
        v17 = *((_DWORD *)&v9[2].HeaderX64 + 3);
      v18 = v17 - 16;
      if ( (v18 & 0x7FFFFFF0) != 0 )
      {
        v19 = v18 & 0xFFFFFFF0 | 1;
      }
      else
      {
        IppCleanupPathOffloadState(v9);
        v19 = v18 & 0xFFFFFFF8;
      }
    }
    while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)&v9[2].HeaderX64 + 3, v19, v16) );
    if ( (v19 & 7) == 1 )
    {
      v20 = ExpInterlockedPopEntrySList(v9 + 3);
      if ( v20 )
      {
        IppDereferenceNlClient(v3);
        ExFreePoolWithTag(v4, 0);
        v4 = v20 - 2;
      }
      IppValidatePath(v9);
      NeighborFromPath = IppGetNeighborFromPath((__int64)v9);
      v9[6].Alignment = NeighborFromPath;
      if ( NeighborFromPath )
      {
        v22 = *((_DWORD *)*v3 + 20);
        if ( LOBYTE(v4->Next) != v22 )
        {
          v4[1].Next = 0LL;
          *((_QWORD *)&v4->Next + 1) = 0LL;
          v4[9].Next = 0LL;
          WORD1(v4->Next) = 200;
          LOBYTE(v4->Next) = v22;
          *((_QWORD *)&v4[4].Next + 1) = 0LL;
          *((_QWORD *)&v4[3].Next + 1) = v9 + 5;
          *((_DWORD *)&v4[9].Next + 2) = 24;
          LODWORD(v4[11].Next) = 12;
          *((_DWORD *)&v4[11].Next + 3) = 8;
          v4[10].Next = **(_SLIST_ENTRY ***)(v9->Alignment + 16);
          *((_QWORD *)&v4[10].Next + 1) = v9[1].Alignment;
          *((_DWORD *)&v4[11].Next + 2) = *((_DWORD *)&v9[9].HeaderX64 + 1);
        }
        IppInitiateNeighborOffload(v4);
      }
      else
      {
        FlSetDependentBlockStatus(v4, 3221225473LL);
        IppInitiatePathOffloadComplete(v4);
      }
      goto LABEL_40;
    }
LABEL_39:
    IppDereferenceNlClient(v3);
    ExFreePoolWithTag(v4, 0);
    goto LABEL_40;
  }
}
