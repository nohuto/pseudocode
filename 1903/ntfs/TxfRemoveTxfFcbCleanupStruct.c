/*
 * XREFs of TxfRemoveTxfFcbCleanupStruct @ 0x1C00E1164
 * Callers:
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C000A944 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C000A9E4 (TxfApplyChangesToTxfFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C02334F4 (TxfUndoChangesToTxfFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfScb @ 0x1C00DF0BC (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfRemoveTxfFcbCleanupStruct(__int64 a1, __int64 *a2, char a3)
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

  v13 = (PERESOURCE *)a1;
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
              TxfDereferenceTransaction((__int64 *)(v3 + 24), 0);
            v12 = *(_QWORD *)(v3 + 32);
            if ( v12 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 48));
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v3 + 32) + 64LL), 0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(PVOID *)(v3 + 32));
              *(_QWORD *)(v3 + 32) = 0LL;
            }
          }
        }
        else
        {
          TxfDereferenceTransaction((__int64 *)&v13, 0);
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
