/*
 * XREFs of TxfMoveReparsePoint @ 0x1C01FD844
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01FB6A8 (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02155B8 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019A874 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C019A9E4 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-80h] BYREF
  void *v11; // [rsp+50h] [rbp-78h] BYREF
  unsigned int *v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue((__int64)a1, a2, &v11, &v10, &Bcb, (int **)a4);
  NtfsCreateReparsePointInternal(a1, a3, v11, v10, *(_DWORD *)(a2 + 164), 1, v12);
  if ( *(_QWORD *)(a4 + 16) )
  {
    if ( !Bcb )
      goto LABEL_6;
    CcUnpinData(Bcb);
  }
  else
  {
    *(_QWORD *)(a4 + 16) = Bcb;
  }
  Bcb = 0LL;
LABEL_6:
  NtfsDeleteReparsePointInternal((__int64)a1, a2, *(unsigned int *)(a2 + 164), 1, a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
