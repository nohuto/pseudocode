/*
 * XREFs of IpNlpInitiatePathOffload @ 0x1C015E8A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C014E9E8 (IppGetNeighborFromPath.c)
 *     IppAllocateSparePathBlock @ 0x1C015EE8C (IppAllocateSparePathBlock.c)
 *     IppFillOffloadSessionState @ 0x1C015F1F0 (IppFillOffloadSessionState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015F228 (IppInitiatePathOffloadComplete.c)
 *     IppIsPathOffloadable @ 0x1C015F5BC (IppIsPathOffloadable.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C015F634 (IppProcessPendingPathOffloadRequests.c)
 *     IppInitiateNeighborOffload @ 0x1C016D294 (IppInitiateNeighborOffload.c)
 *     FlSetDependentBlockStatus @ 0x1C018D6B4 (FlSetDependentBlockStatus.c)
 */

__int16 __fastcall IpNlpInitiatePathOffload(_SLIST_ENTRY *a1)
{
  _SLIST_ENTRY *v1; // r13
  _SLIST_ENTRY *v2; // r12
  _SLIST_ENTRY *v3; // r14
  _SLIST_ENTRY *v4; // rbp
  _SLIST_ENTRY **v5; // r15
  __int64 v6; // r9
  __int64 v7; // r10
  _SLIST_ENTRY *Next; // rbx
  _SLIST_ENTRY *v9; // rdi
  _SLIST_ENTRY *v10; // rax
  __int64 NeighborFromPath; // rax
  __int64 v12; // rsi
  unsigned int v13; // ebx
  __int64 v14; // rax
  signed __int32 v15; // ett
  _SLIST_ENTRY *PoolWithTag; // rax
  _SLIST_ENTRY *v17; // rdi
  _SLIST_ENTRY *v18; // r15
  signed __int32 v19; // eax
  unsigned int v20; // ecx
  signed __int32 v21; // eax
  int v22; // ett
  unsigned int v23; // eax
  int v24; // ecx
  _SLIST_ENTRY *v26; // [rsp+68h] [rbp+10h]
  __int64 v27; // [rsp+70h] [rbp+18h]

  v1 = a1;
  v2 = 0LL;
  v3 = 0LL;
  v27 = *(_QWORD *)(**((_QWORD **)&a1[2].Next->Next->Next + 1) + 40LL);
  v26 = *(_SLIST_ENTRY **)(v27 + 936);
  do
  {
    v4 = v1;
    v5 = &v1->Next + 1;
    v1 = (_SLIST_ENTRY *)*((_QWORD *)&v1->Next + 1);
    *v5 = 0LL;
    IppFillOffloadSessionState(v4);
    Next = v4[2].Next;
    v9 = v3;
    if ( v3 )
    {
      while ( 1 )
      {
        v10 = (_SLIST_ENTRY *)*((_QWORD *)&v9[3].Next + 1);
        if ( v10 == &Next[5] || !v10 && *(&v9[4].Next + 1) == Next )
          break;
        v9 = (_SLIST_ENTRY *)*((_QWORD *)&v9->Next + 1);
        if ( !v9 )
          goto LABEL_7;
      }
      if ( (unsigned __int8)IppAllocateSparePathBlock(v7, v6, v4[2].Next) )
      {
        *v5 = v9[1].Next;
        v9[1].Next = v4;
        v14 = *((_QWORD *)&v4[3].Next + 1);
        if ( !*(_QWORD *)(v14 + 8) )
        {
          _m_prefetchw((char *)&Next[2].Next + 12);
          do
          {
            v15 = *((_DWORD *)&Next[2].Next + 3);
            LODWORD(v14) = _InterlockedCompareExchange((volatile signed __int32 *)&Next[2].Next + 3, v15 + 16, v15);
          }
          while ( v15 != (_DWORD)v14 );
        }
        goto LABEL_36;
      }
      v13 = -1073741801;
      goto LABEL_32;
    }
LABEL_7:
    NeighborFromPath = IppGetNeighborFromPath((__int64)v4[2].Next);
    v12 = NeighborFromPath;
    if ( !NeighborFromPath )
    {
      v13 = -1073741823;
LABEL_32:
      LOWORD(v14) = FlSetDependentBlockStatus(v4, v13);
      *v5 = v2;
      v2 = v4;
LABEL_36:
      v18 = v26;
      continue;
    }
    if ( *(_DWORD *)(*(_QWORD *)(NeighborFromPath + 8) + 8LL) != LODWORD(v4[7].Next)
      || !(unsigned __int8)IppIsPathOffloadable(Next, NeighborFromPath) )
    {
      goto LABEL_30;
    }
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC8uLL, 0x6F705049u);
    v17 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v13 = -1073741801;
      goto LABEL_31;
    }
    PoolWithTag[1].Next = v4;
    *((_QWORD *)&PoolWithTag->Next + 1) = 0LL;
    PoolWithTag[9].Next = 0LL;
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)&v26->Next[4
                                          * (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)&v26[2].Next + 1) + 4LL)
                                          + 34].Next
    + 1,
      2u);
    PoolWithTag[4].Next = v26;
    LOBYTE(PoolWithTag->Next) = *(_BYTE *)(v27 + 80);
    if ( *(_QWORD *)(*((_QWORD *)&v4[3].Next + 1) + 8LL) )
    {
      LOWORD(v14) = 152;
      *((_QWORD *)&v17[3].Next + 1) = 0LL;
      WORD1(v17->Next) = 152;
      v18 = v26;
      *((_QWORD *)&v17[4].Next + 1) = Next;
    }
    else
    {
      WORD1(PoolWithTag->Next) = 200;
      *((_QWORD *)&PoolWithTag[3].Next + 1) = Next + 5;
      *((_DWORD *)&PoolWithTag[9].Next + 2) = 24;
      LODWORD(PoolWithTag[11].Next) = 12;
      *((_DWORD *)&PoolWithTag[11].Next + 3) = 8;
      PoolWithTag[10].Next = Next->Next[1].Next->Next;
      *((_QWORD *)&PoolWithTag[10].Next + 1) = Next[1].Next;
      *((_DWORD *)&PoolWithTag[11].Next + 2) = HIDWORD(Next[9].Next);
      do
      {
        v19 = *((_DWORD *)&Next[2].Next + 3);
        v20 = v19 + 16;
        if ( (v19 & 7) == 0 )
          v20 = v20 & 0xFFFFFFF0 | 1;
        v22 = *((_DWORD *)&Next[2].Next + 3);
        v21 = _InterlockedCompareExchange((volatile signed __int32 *)&Next[2].Next + 3, v20, v19);
      }
      while ( v22 != v21 );
      v23 = v21 & 7;
      if ( v23 )
      {
        if ( v23 != 2 )
        {
          if ( v23 <= 3 )
          {
            IppDereferenceNeighbor(v12);
            ExpInterlockedPushEntrySList((PSLIST_HEADER)&Next[3], v17 + 2);
            v24 = *((_DWORD *)&Next[2].Next + 3) & 7;
            LOWORD(v14) = v24 - 2;
            if ( ((v24 - 2) & 0xFFFFFFFC) == 0 && v24 != 3 )
              LOWORD(v14) = IppProcessPendingPathOffloadRequests(Next, 0LL);
            goto LABEL_36;
          }
          if ( v23 > 5 )
          {
            ExFreePoolWithTag(v17, 0);
LABEL_30:
            v13 = -1073741823;
LABEL_31:
            IppDereferenceNeighbor(v12);
            goto LABEL_32;
          }
        }
        LOWORD(v14) = IppDereferenceNeighbor(v12);
        v18 = v26;
      }
      else
      {
        LOWORD(v14) = ExQueryDepthSList((PSLIST_HEADER)&Next[4]);
        v18 = v26;
        if ( !(_WORD)v14 )
        {
          LOWORD(v14) = IppAllocateSparePathBlock(v27, v26, Next);
          if ( !(_BYTE)v14 )
          {
            IppDereferenceNeighbor(v12);
            FlSetDependentBlockStatus(v17, 3221225495LL);
            LOWORD(v14) = IppInitiatePathOffloadComplete(v17);
            continue;
          }
        }
        Next[6].Next = (_SLIST_ENTRY *)v12;
      }
    }
    *((_QWORD *)&v17->Next + 1) = v3;
    v3 = v17;
  }
  while ( v1 );
  if ( v2 )
    LOWORD(v14) = (*(__int64 (__fastcall **)(_SLIST_ENTRY *))(*((_QWORD *)&v18[2].Next + 1) + 104LL))(v2);
  if ( v3 )
    LOWORD(v14) = IppInitiateNeighborOffload(v3);
  return v14;
}
