/*
 * XREFs of TxfMoveReparsePoint @ 0x1C025AE84
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C0258A68 (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02749E4 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C012E75C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EF06C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EF1D4 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-80h] BYREF
  PVOID v11; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  v11 = 0LL;
  v10 = 0;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue((__int64)a1, a2, &v11, &v10, &Bcb, a4);
  NtfsCreateReparsePointInternal(a1, a3, v11, v10, *(_DWORD *)(a2 + 180), 1, (PVOID *)v12);
  if ( a4[2] )
  {
    if ( !Bcb )
      goto LABEL_6;
    CcUnpinData(Bcb);
  }
  else
  {
    a4[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_6:
  NtfsDeleteReparsePointInternal((__int64)a1, a2, *(unsigned int *)(a2 + 180), 1, (__int64)a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
