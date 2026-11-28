/*
 * XREFs of TxfDeleteTxfVscb @ 0x1C0147564
 * Callers:
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0050FA8 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDeleteTxfScb @ 0x1C00DF110 (TxfDeleteTxfScb.c)
 *     TxfFreeVersionInTopsStream @ 0x1C023AEBC (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfDeleteTxfVscb(char *Entry)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // rax
  void *v14; // rdx
  void *v15; // rcx
  char *v16; // rdx
  char v17; // al
  struct _ERESOURCE *v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+38h] [rbp-20h]

  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v5 = *((_QWORD *)Entry + 2);
  if ( v5 )
  {
    ++*(_DWORD *)(v5 + 28);
    v2 = *((_QWORD *)Entry + 2);
    v21 = v2;
    v3 = *(_QWORD *)(v2 + 64);
    v20 = v3;
    v4 = *(_QWORD *)(v3 + 40);
    v6 = *((_QWORD *)Entry + 5);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 32) = 0LL;
    }
    else
    {
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_DWORD *)(v2 + 40) = 0;
    }
    *((_QWORD *)Entry + 5) = 0LL;
    *((_QWORD *)Entry + 2) = 0LL;
  }
  v7 = *((_QWORD *)Entry + 13);
  if ( v7 )
  {
    --*(_WORD *)(v7 + 76);
    v8 = *((_QWORD *)Entry + 13);
    if ( !*(_WORD *)(v8 + 76) )
    {
      if ( !v2
        || (v9 = *(_QWORD *)(v2 + 64), !*(_QWORD *)(v9 + 24))
        || (*(_DWORD *)(v9 + 4) & 8) == 0
        || *(_QWORD *)(v8 + 8) != v9 + 88 )
      {
        v10 = (_QWORD *)*((_QWORD *)Entry + 13);
        if ( v2 )
        {
          v11 = *(_QWORD *)(v2 + 64);
          if ( *(_QWORD *)(v8 + 8) == v11 + 88 )
          {
            *(_DWORD *)(v11 + 4) &= ~8u;
            v10 = (_QWORD *)*((_QWORD *)Entry + 13);
          }
        }
        v12 = *v10;
        v13 = (_QWORD *)v10[1];
        if ( *(_QWORD **)(*v10 + 8LL) != v10 || (_QWORD *)*v13 != v10 )
          __fastfail(3u);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        ExFreeToNPagedLookasideList(&TxfFcbInfoLookasideList, *((PVOID *)Entry + 13));
      }
    }
    *((_QWORD *)Entry + 13) = 0LL;
  }
  if ( v3 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
    v3 = 0LL;
    v20 = 0LL;
  }
  if ( *((_QWORD *)Entry + 15) )
    TxfDetachBackupAttributeFromTxfVscb(Entry);
  v14 = (void *)*((_QWORD *)Entry + 3);
  if ( v14 )
  {
    ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v14);
    *((_QWORD *)Entry + 3) = 0LL;
  }
  v15 = (void *)*((_QWORD *)Entry + 18);
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
    *((_QWORD *)Entry + 18) = 0LL;
  }
  v16 = (char *)*((_QWORD *)Entry + 33);
  if ( v16 && v16 != Entry + 80 )
  {
    ExFreeToNPagedLookasideList(&TxfVscbFileSizesLookasideList, v16);
    *((_QWORD *)Entry + 33) = 0LL;
  }
  if ( (!RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(Entry + 152)) || *((_QWORD *)Entry + 36)) && v4 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 1176LL), 1u);
    v17 = TxfFreeVersionInTopsStream(v4, v2, (_DWORD)Entry, 1, 0, 0, v20, v21);
    v18 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 24) + 1176LL);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_39;
    }
    ExReleaseResourceLite(v18);
  }
  ExFreePoolWithTag(*((PVOID *)Entry + 32), 0);
  ExFreeToNPagedLookasideList(&TxfVscbLookasideList, Entry);
LABEL_39:
  if ( v2 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    v3 = *(_QWORD *)(v2 + 64);
    if ( (*(_DWORD *)(v2 + 28))-- == 1 && !*(_QWORD *)(v2 + 56) )
    {
      v3 = 0LL;
      TxfDeleteTxfScb((PVOID)v2);
    }
  }
  if ( v3 )
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
}
