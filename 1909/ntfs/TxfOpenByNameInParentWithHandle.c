/*
 * XREFs of TxfOpenByNameInParentWithHandle @ 0x1C023B850
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0236710 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0236E2C (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C0237420 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C02377AC (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C023D540 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C0241148 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C0245B60 (TxfRedoCreateNewFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02496C0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIoCreateFile @ 0x1C0116B2C (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandle(
        __int64 a1,
        __int64 a2,
        void *a3,
        WCHAR *a4,
        __int16 a5,
        int a6,
        HANDLE *a7,
        PVOID *a8)
{
  __int64 v8; // rbp
  NTSTATUS v10; // esi
  int v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v14; // [rsp+40h] [rbp-18h] BYREF

  v8 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)&v14.Length = 0LL;
  v14.Buffer = 0LL;
  if ( a8 )
    *a8 = 0LL;
  v14.Buffer = a4;
  *a7 = 0LL;
  v14.MaximumLength = 2 * a5;
  v14.Length = 2 * a5;
  v10 = TxfIoCreateFile(a1, &v14, a3, (*(_DWORD *)(a1 + 428) & 0x80008) != 0 ? 2097168 : 0x200000, v12, v13, a7, a8);
  if ( v10 >= 0 )
  {
    if ( a8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a8 + 3) + 168LL) + 312LL) != v8 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*a7);
        *a8 = 0LL;
        v10 = -1072103368;
        *a7 = 0LL;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863928LL, 3408228LL);
      }
    }
  }
  return (unsigned int)v10;
}
