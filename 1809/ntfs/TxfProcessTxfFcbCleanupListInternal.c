/*
 * XREFs of TxfProcessTxfFcbCleanupListInternal @ 0x1C002E57C
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x1C00285D4 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 * Callees:
 *     TxfApplyChangesToTxfFcb @ 0x1C00294D8 (TxfApplyChangesToTxfFcb.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C014B740 (TxfUndoChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0159F38 (TxfRemoveTxfFcbCleanupStruct.c)
 */

void __fastcall TxfProcessTxfFcbCleanupListInternal(__int64 a1, char a2, __int64 a3, char a4)
{
  _QWORD *v4; // rdi
  char v5; // si
  _QWORD *v6; // rbx
  _DWORD *v10; // rcx
  int v11; // edx
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 400);
  v5 = 1;
  v6 = *(_QWORD **)(a1 + 400);
  if ( !a2 )
    v5 = a3;
  if ( v6 )
  {
    while ( v6 != v4 )
    {
      v10 = v6 - 7;
      v6 = (_QWORD *)*v6;
      v11 = v10[4];
      v12 = v10;
      if ( (v11 & 0xF) == 5 )
      {
        if ( a4 )
        {
          v10[4] = (unsigned __int8)v11;
          TxfRemoveTxfFcbCleanupStruct(v10, &v12, 0LL);
        }
      }
      else if ( !a4 )
      {
        LOBYTE(a3) = v5;
        if ( a2 )
          TxfUndoChangesToTxfFcb(a1, &v12, a3);
        else
          TxfApplyChangesToTxfFcb(v10, &v12, a3);
      }
    }
  }
}
