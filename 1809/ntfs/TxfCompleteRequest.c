/*
 * XREFs of TxfCompleteRequest @ 0x1C00285D4
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C013AD10 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C001B110 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C002E57C (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C013A50C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bp
  char v5; // si
  void *v7; // rcx
  __int64 *v8; // rdi
  __int64 result; // rax
  void *v10; // rcx

  v4 = a3;
  v5 = a2;
  if ( a1[47] )
    TxfProcessCancelList((__int64)a1, (_BYTE)a2 == 0);
  v7 = (void *)a1[48];
  if ( v7 && !v5 )
  {
    TxfRestoreIsoSnapshots(v7);
    a1[48] = 0LL;
  }
  v8 = a1 + 50;
  result = a1[50];
  if ( result && (__int64 *)result != v8 )
  {
    LOBYTE(a3) = v4;
    LOBYTE(a2) = v5 == 0;
    result = TxfProcessTxfFcbCleanupListInternal(a1, a2, a3, 0LL);
  }
  if ( !v5 || v4 )
  {
    if ( v4 )
    {
      result = *v8;
      if ( *v8 )
      {
        if ( (__int64 *)result != v8 )
        {
          LOBYTE(a4) = 1;
          LOBYTE(a3) = 1;
          result = TxfProcessTxfFcbCleanupListInternal(a1, 0LL, a3, a4);
        }
      }
    }
    v10 = (void *)a1[48];
    if ( v10 )
    {
      result = TxfCleanupIsoSnapshots(v10);
      a1[48] = 0LL;
    }
    if ( a1[45] )
    {
      LOBYTE(a2) = 1;
      return TxfDereferenceTransaction(a1 + 45, a2);
    }
  }
  return result;
}
