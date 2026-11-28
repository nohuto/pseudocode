/*
 * XREFs of TxfCompleteRequest @ 0x1C0017868
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C00F3734 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C0115968 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0019A34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0019C54 (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0117DD0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C023144C (TxfRestoreIsoSnapshots.c)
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
  if ( a1[51] )
  {
    LOBYTE(a2) = (_BYTE)a2 == 0;
    TxfProcessCancelList(a1, a2);
  }
  v7 = (void *)a1[52];
  if ( v7 && !v5 )
  {
    TxfRestoreIsoSnapshots(v7);
    a1[52] = 0LL;
  }
  v8 = a1 + 54;
  result = a1[54];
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
    v10 = (void *)a1[52];
    if ( v10 )
    {
      result = TxfCleanupIsoSnapshots(v10);
      a1[52] = 0LL;
    }
    if ( a1[49] )
    {
      LOBYTE(a2) = 1;
      return TxfDereferenceTransaction(a1 + 49, a2);
    }
  }
  return result;
}
