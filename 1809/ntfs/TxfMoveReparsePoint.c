/*
 * XREFs of TxfMoveReparsePoint @ 0x1C0225C6C
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022393C (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01B59C4 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01B5B3C (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-80h] BYREF
  char *v11; // [rsp+50h] [rbp-78h] BYREF
  PVOID v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue((__int64)a1, a2, &v11, &v10, &Bcb, (int **)a4);
  NtfsCreateReparsePointInternal((__int64)a1, a3, v11, v10, *(_DWORD *)(a2 + 180), 1, v12);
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
  NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 180), 1, (int **)a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
