/*
 * XREFs of TxfWaitForEnlistmentCompletion @ 0x1C0058B4C
 * Callers:
 *     TxfKtmNotification @ 0x1C0007860 (TxfKtmNotification.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C00D9250 (TxfTransMgrSearchAddTrans.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfWaitForEnlistmentCompletion(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, _BYTE *a5)
{
  struct _KEVENT *PoolWithTag; // rax
  char v10; // cl
  unsigned __int32 v11; // ebx
  _BYTE *v12; // rsi
  __int64 v13; // rax
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  if ( !*(_QWORD *)(a2 + 392) )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x57667854u);
    *(_QWORD *)(a2 + 392) = PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
      v10 = NtfsStatusDebugFlags;
      v11 = -1073741670;
      *a3 = 0;
      if ( v10 )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3246760LL);
      return v11;
    }
    KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
  }
  ++*(_DWORD *)(a2 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  *a3 = 0;
  v12 = a5;
  if ( *a5 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a4 + 16));
    *v12 = 0;
  }
  if ( a1 )
  {
    v13 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
    *(_DWORD *)(v13 + 16) |= 0x20000u;
    *(_QWORD *)(v13 + 24) = a2;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3246787LL);
    ExRaiseStatus(-1073741608);
  }
  v11 = KeWaitForSingleObject(*(PVOID *)(a2 + 392), Executive, 0, 0, 0LL);
  TxfDereferenceTransaction(&v15, 0LL);
  return v11;
}
