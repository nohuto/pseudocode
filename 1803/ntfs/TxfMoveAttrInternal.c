/*
 * XREFs of TxfMoveAttrInternal @ 0x1C01FC9A4
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01FA8C8 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C02119AC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C021CE6C (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0136510 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 */

__int16 *__fastcall TxfMoveAttrInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _QWORD *a7)
{
  __int64 v9; // r8
  __int16 *Scb; // rsi
  const void *v12[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v13[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v13, 0, 0x58uLL);
  v9 = *a5;
  v12[1] = (const void *)(*a5 + *(unsigned __int16 *)(*a5 + 10));
  LOWORD(v12[0]) = 2 * *(unsigned __int8 *)(v9 + 9);
  WORD1(v12[0]) = v12[0];
  if ( *(_DWORD *)v9 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 2644784LL);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644784LL);
  }
  TxfMoveAttrToDifferentFile(a1, a5);
  Scb = NtfsCreateScb(a1, a4, 128, v12, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)Scb, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)Scb + 33);
  *((_QWORD *)Scb + 33) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v13);
  return Scb;
}
