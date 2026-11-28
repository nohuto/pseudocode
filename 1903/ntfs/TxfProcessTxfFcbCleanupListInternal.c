/*
 * XREFs of TxfProcessTxfFcbCleanupListInternal @ 0x1C000A944
 * Callers:
 *     TxfCompleteRequest @ 0x1C0008434 (TxfCompleteRequest.c)
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 * Callees:
 *     TxfApplyChangesToTxfFcb @ 0x1C000A9E4 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C00E1164 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C02334F4 (TxfUndoChangesToTxfFcb.c)
 */

__int64 __fastcall TxfProcessTxfFcbCleanupListInternal(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 result; // rax
  _QWORD *v5; // rdi
  char v6; // si
  _QWORD *v7; // rbx
  _QWORD *v11; // rcx
  int v12; // edx
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  result = (unsigned __int8)a3;
  v5 = (_QWORD *)(a1 + 432);
  v6 = 1;
  v7 = *(_QWORD **)(a1 + 432);
  if ( !a2 )
    v6 = a3;
  if ( v7 )
  {
    while ( v7 != v5 )
    {
      v11 = v7 - 7;
      v7 = (_QWORD *)*v7;
      v12 = *((_DWORD *)v11 + 4);
      result = v12 & 0xF;
      v13 = v11;
      if ( (v12 & 0xF) == 5 )
      {
        if ( a4 )
        {
          *((_DWORD *)v11 + 4) = (unsigned __int8)v12;
          result = TxfRemoveTxfFcbCleanupStruct(v11, &v13, 0LL);
        }
      }
      else if ( !a4 )
      {
        LOBYTE(a3) = v6;
        if ( a2 )
          result = TxfUndoChangesToTxfFcb(a1, &v13, a3);
        else
          result = TxfApplyChangesToTxfFcb(v11, &v13, a3);
      }
    }
  }
  return result;
}
