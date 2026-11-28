/*
 * XREFs of TxfMoveAttrInternal @ 0x1C022F6F0
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C022D460 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C024649C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0111AE4 (TxfSetUpNtfsPtrs.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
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
  __int64 v9; // rdx
  __int16 *v10; // rsi
  const void *v12; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+48h] [rbp-70h]
  _QWORD v14[12]; // [rsp+50h] [rbp-68h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  memset(v14, 0, 0x58uLL);
  v9 = *a5;
  v13 = *a5 + *(unsigned __int16 *)(*a5 + 10);
  LOWORD(v12) = 2 * *(unsigned __int8 *)(v9 + 9);
  WORD1(v12) = (_WORD)v12;
  if ( *(_DWORD *)v9 != 128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225474LL, 2644817LL);
    NtfsRaiseStatusInternal(a1, -1073741822, 0, 0, 2644817LL);
  }
  TxfMoveAttrToDifferentFile(a1, a5);
  v10 = NtfsCreateScb(a1, a4, 128, &v12, 0, 0LL, 0LL);
  TxfSetUpNtfsPtrs((__int64)v10, 0LL, 0);
  NtfsCreateInternalAttributeStream(a1, (__int64)v10, 0, 0, 0LL, 0LL);
  *a7 = *((_QWORD *)v10 + 33);
  *((_QWORD *)v10 + 33) = 0LL;
  NtfsCleanupAttributeContext((__int64)a7, v14);
  return v10;
}
