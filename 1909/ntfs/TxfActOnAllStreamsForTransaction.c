/*
 * XREFs of TxfActOnAllStreamsForTransaction @ 0x1C01158B4
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0112694 (TxfTransMgrPrepareCommit.c)
 *     TxfFreezeRmForSnapshot @ 0x1C022E63C (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C02327C0 (TxfThawRmForSnapshot.c)
 *     TxfRollbackToSavepoint @ 0x1C024C20C (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C024E890 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 */

__int64 __fastcall TxfActOnAllStreamsForTransaction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        CLFS_LSN *plsn1)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 result; // rax
  int v10; // ebp
  __int64 v11; // rax

  *(_DWORD *)(a1 + 4) &= ~0x200u;
  v6 = (_QWORD *)(a2 + 192);
  v7 = *(_QWORD **)(a2 + 192);
  result = 0LL;
  *(_DWORD *)(a2 + 368) = 0;
  v10 = a1;
  if ( v7 != (_QWORD *)(a2 + 192) )
  {
    do
    {
      v11 = *(_QWORD *)(a2 + 208);
      ++*(_DWORD *)(a2 + 368);
      result = TxfActOnFile(v10, a5, plsn1, v11);
      if ( (_DWORD)result )
        break;
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v6 );
  }
  return result;
}
