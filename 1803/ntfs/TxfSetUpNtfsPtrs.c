/*
 * XREFs of TxfSetUpNtfsPtrs @ 0x1C0136510
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0121680 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfMoveAttrInternal @ 0x1C01FC9A4 (TxfMoveAttrInternal.c)
 * Callees:
 *     TxfCreateTxfFcb @ 0x1C00FC5B0 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfScb @ 0x1C013665C (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfSetUpNtfsPtrs(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  PERESOURCE *v7; // rdi
  PERESOURCE *TxfFcb; // rax
  __int64 v9; // rcx
  PERESOURCE v10; // rax
  __int64 v11; // rax

  if ( !*(_QWORD *)(a1 + 512) )
  {
    v6 = *(_QWORD *)(a1 + 168);
    v7 = *(PERESOURCE **)(v6 + 304);
    if ( v7
      || (TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                                   *(_QWORD *)(v6 + 88),
                                   *(volatile signed __int32 **)(v6 + 288),
                                   (_QWORD *)(v6 + 8),
                                   *(_WORD *)(v6 + 4) & 0x400,
                                   0,
                                   a3),
          *(_QWORD *)(v6 + 304) = TxfFcb,
          (v7 = TxfFcb) != 0LL) )
    {
      ExAcquireResourceExclusiveLite(v7[16], 1u);
      if ( !*(_QWORD *)(v6 + 288) )
      {
        v10 = v7[5];
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&v10->ActiveEntries);
          _InterlockedIncrement((volatile signed __int32 *)&v7[5]->SharedWaiters + 1);
          v11 = *(_QWORD *)(v6 + 288);
          if ( v11 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v11 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 288) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v6 + 288));
          }
          *(_QWORD *)(v6 + 288) = v7[5];
        }
      }
      if ( a2 )
      {
        *(_QWORD *)(a1 + 512) = a2;
        ++*(_DWORD *)(a2 + 28);
      }
      else
      {
        ExReleaseResourceLite(v7[16]);
        *(_QWORD *)(a1 + 512) = TxfCreateTxfScb(*(_QWORD *)(a1 + 176), v7, *(unsigned int *)(a1 + 240), a1 + 248, a3, 0);
        ExAcquireResourceExclusiveLite(v7[16], 1u);
      }
      if ( *(_DWORD *)(a1 + 240) == 128 )
      {
        v9 = *(_QWORD *)(a1 + 512);
        if ( v9 )
        {
          if ( (*((_DWORD *)v7 + 1) & 0x100) != 0 )
          {
            *(_DWORD *)(v9 + 24) |= 1u;
            v9 = *(_QWORD *)(a1 + 512);
          }
          if ( (*(_DWORD *)(v9 + 24) & 6) != 0 )
            *(_DWORD *)(a1 + 496) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(v7[16]);
    }
  }
}
