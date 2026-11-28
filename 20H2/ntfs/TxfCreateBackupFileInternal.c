/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C0259A30
 * Callers:
 *     TxfCreateBackupFile @ 0x1C0259448 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C0270C8C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00FC648 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteScb @ 0x1C0137B00 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1C017A5FC (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01916A0 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfCreateBackupFileInternal(_DWORD *a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5, __int64 *a6)
{
  _DWORD *v10; // rax
  PSLIST_ENTRY Scb; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-158h]
  LARGE_MCB *v17; // [rsp+78h] [rbp-100h] BYREF
  const void *v18[4]; // [rsp+80h] [rbp-F8h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID v20[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v21[32]; // [rsp+110h] [rbp-68h] BYREF

  v18[3] = a1;
  v18[2] = a5;
  memset(v20, 0, 0x58uLL);
  v17 = 0LL;
  HIDWORD(v18[0]) = 0;
  v19 = 0LL;
  WORD1(v18[0]) = 32;
  v18[1] = v21;
  LOWORD(v18[0]) = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v21);
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 80), a4, v18, 0, 0, 0, 0, 1, 0);
  *a6 = (__int64)v10;
  NtfsCreateAttributeWithValue((__int64)a1, (__int64)v10, 0x80u, 0LL, 0LL, 0, 0, 0LL, 1, v20);
  LODWORD(v19) = 0;
  Scb = NtfsCreateScb((__int64)a1, *a6, 128, (const void **)&v19, 0, 0LL, 0LL);
  v17 = (LARGE_MCB *)Scb;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)Scb, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)&Scb[16].Next + 1);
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
  NtfsCleanupAttributeContext(v15, v20);
  if ( !*a5 )
    NtfsDeleteScb((__int64)a1, &v17);
}
