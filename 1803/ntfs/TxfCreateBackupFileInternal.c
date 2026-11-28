/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C01FB40C
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01FADB4 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C021083C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteScb @ 0x1C00FB420 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0157F48 (TxfConvertTxfFileIdToMungedName.c)
 */

void __fastcall TxfCreateBackupFileInternal(
        LARGE_MCB *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        LARGE_MCB *a5,
        __int64 *a6)
{
  __int64 v10; // rbx
  __int16 *v11; // rbx
  struct _FAST_MUTEX *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-158h]
  LARGE_MCB *v17[3]; // [rsp+70h] [rbp-108h] BYREF
  _WORD v18[4]; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE *v19; // [rsp+90h] [rbp-E8h]
  const void *v20; // [rsp+98h] [rbp-E0h] BYREF
  unsigned int *v21[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp-68h] BYREF

  v17[2] = a1;
  v17[1] = a5;
  v17[0] = 0LL;
  v18[1] = 32;
  v19 = v22;
  v18[0] = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v22);
  v10 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 80), a4, v18, 0, 0, 0, 0, 1, 0);
  *a6 = v10;
  memset(v21, 0, 0x58uLL);
  NtfsCreateAttributeWithValue((__int64)a1, v10, 0x80u, 0LL, 0LL, 0, 0, 0LL, 1, v21);
  LODWORD(v20) = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v20, 0, 0LL, 0LL);
  v17[0] = (LARGE_MCB *)v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (struct _FAST_MUTEX *)*((_QWORD *)v11 + 33);
  a5->GuardedMutex = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 296) = *a3;
  TxfAddTxfDataAttribute((int)a1, a2, *a6, 0, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
    v13,
    v14,
    v16,
    0,
    0,
    0LL,
    0LL,
    0LL,
    a3,
    0LL,
    0LL);
  NtfsCleanupAttributeContext(v15, v21);
  if ( !a5->GuardedMutex )
    NtfsDeleteScb((__int64)a1, v17);
}
