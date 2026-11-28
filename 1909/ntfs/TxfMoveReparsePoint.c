/*
 * XREFs of TxfMoveReparsePoint @ 0x1C0230738
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022E2CC (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A278 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015813C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C8A80 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(_DWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-80h] BYREF
  char *v11; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue((__int64)a1, a2, (PVOID *)&v11, &v10, &Bcb, a4);
  NtfsCreateReparsePointInternal(a1, a3, v11, v10, *(_DWORD *)(a2 + 180), 1, (PVOID *)v12);
  if ( a4[2] )
  {
    if ( !Bcb )
      goto LABEL_6;
    CcUnpinData(Bcb);
  }
  else
  {
    a4[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_6:
  NtfsDeleteReparsePointInternal((__int64)a1, a2, *(_DWORD *)(a2 + 180), 1, (PVOID *)a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
