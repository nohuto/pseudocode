/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct @ 0x1C0197614
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C002BF04 (TxfApplyChangesToTxfFcb.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00303DC (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C025E854 (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A108 (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C016B44C (TxfDereferenceTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(PERESOURCE *a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  PERESOURCE *v4; // rcx
  int v5; // eax
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  PERESOURCE *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  v3 = *a2;
  if ( a3 || (*(_DWORD *)(v3 + 16) & 0xFFFFFF00) == 0 )
  {
    *a2 = 0LL;
    v4 = *(PERESOURCE **)(v3 + 8);
    v5 = *(_DWORD *)(v3 + 16) & 0xF;
    v13 = v4;
    v6 = v5 - 1;
    if ( v6 )
    {
      v10 = v6 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 2 )
          {
            if ( *(_QWORD *)(v3 + 24) )
              TxfDereferenceTransaction(v3 + 24, 0LL);
            v12 = *(_QWORD *)(v3 + 32);
            if ( v12 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(char **)(v3 + 32));
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction(&v13, 0LL);
        }
      }
      else
      {
        TxfDereferenceTxfScb(v4, 1);
      }
    }
    else
    {
      TxfDereferenceTxfFcb(v4, 1);
    }
    v7 = (_QWORD *)(v3 + 56);
    v8 = *(_QWORD *)(v3 + 56);
    if ( *(_QWORD *)(v8 + 8) != v3 + 56 || (v9 = *(_QWORD **)(v3 + 64), (_QWORD *)*v9 != v7) )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)(v3 + 64) = v3 + 56;
    *v7 = v7;
    if ( (*(_DWORD *)(v3 + 16) & 0x10) == 0 )
      ExFreeToNPagedLookasideList(&TxfFcbCleanupLookasideList, (PVOID)v3);
  }
}
