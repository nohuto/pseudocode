/*
 * XREFs of TxfMoveAttrInternal @ 0x1C0224CC4
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C0222B00 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C023B244 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01468C8 (TxfSetUpNtfsPtrs.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 2644861LL);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644861LL);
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
