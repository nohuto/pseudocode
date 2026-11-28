/*
 * XREFs of TxfRedoAddFileName @ 0x1C027033C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0268FC8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C026CB68 (TxfDoSetShortNameWork.c)
 */

__int64 __fastcall TxfRedoAddFileName(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *plsn2,
        __int64 a5,
        __int64 a6)
{
  int v6; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(_DWORD *)(a3 + 4);
  LOBYTE(v10) = 0;
  if ( v6 == 2 )
  {
    result = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, 0, 0, plsn2, (__int64)&v10, (HANDLE *)a5, (_QWORD *)a6);
  }
  else
  {
    if ( v6 != 5 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3239165LL);
LABEL_8:
      if ( NtfsStatusDebugFlags && v8 < 0xFFFFFFED && v8 != -1073741802 && v8 + 2147483643 > 1 && v8 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v8, 3239175LL);
      ExRaiseStatus(v8);
    }
    result = TxfDoSetShortNameWork(a1, a2, a3, 0, 0, plsn2, (HANDLE *)a5);
  }
  v8 = result;
  if ( (int)result < 0 )
    goto LABEL_8;
  return result;
}
