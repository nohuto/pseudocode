/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C022E74C
 * Callers:
 *     TxfCreateBackupFile @ 0x1C022E0D8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C024587C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1C00D4A7C (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00DF1F0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsDeleteScb @ 0x1C00EEC90 (NtfsDeleteScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall TxfCreateBackupFileInternal(
        const void *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
{
  __int64 v10; // rbx
  __int16 *Scb; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-158h]
  LARGE_MCB *v17; // [rsp+78h] [rbp-100h] BYREF
  __int16 v18[2]; // [rsp+80h] [rbp-F8h] BYREF
  int v19; // [rsp+84h] [rbp-F4h]
  _BYTE *v20; // [rsp+88h] [rbp-F0h]
  const void *v21[4]; // [rsp+90h] [rbp-E8h] BYREF
  PVOID v22[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v23[32]; // [rsp+110h] [rbp-68h] BYREF

  v21[3] = a1;
  v21[2] = a5;
  memset(v22, 0, 0x58uLL);
  v17 = 0LL;
  v19 = 0;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v18[1] = 32;
  v20 = v23;
  v18[0] = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v23);
  v10 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 80), a4, v18, 0, 0, 0, 0, 1, 0);
  *a6 = v10;
  memset(v22, 0, 0x58uLL);
  NtfsCreateAttributeWithValue((__int64)a1, v10, 128, 0LL, 0LL, 0, 0, 0LL, 1, v22);
  LODWORD(v21[0]) = 0;
  Scb = NtfsCreateScb((__int64)a1, *a6, 128, v21, 0, 0LL, 0LL);
  v17 = (LARGE_MCB *)Scb;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)Scb, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)Scb + 33);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)Scb, 0, 0);
  *(_QWORD *)(*a6 + 304) = *a3;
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
  NtfsCleanupAttributeContext(v15, v22);
  if ( !*a5 )
    NtfsDeleteScb((__int64)a1, &v17);
}
