/*
 * XREFs of TxfMoveReparsePoint @ 0x1C0230EA8
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C022EA3C (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C024A8B0 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0156C8C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01C9940 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-80h] BYREF
  char *v11; // [rsp+50h] [rbp-78h] BYREF
  PVOID v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue(a1, a2, (PVOID *)&v11, &v10, &Bcb, a4);
  NtfsCreateReparsePointInternal(a1, a3, v11, v10, *(_DWORD *)(a2 + 180), 1, v12);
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
  NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 180), 1, (PVOID *)a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
