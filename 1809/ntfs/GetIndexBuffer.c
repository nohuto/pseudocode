/*
 * XREFs of GetIndexBuffer @ 0x1C00F3558
 * Callers:
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F2788 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsPreparePinWriteStream @ 0x1C00F371C (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F37A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsGetIndexBufferExceptionFilter @ 0x1C01F8DC0 (NtfsGetIndexBufferExceptionFilter.c)
 */

__int64 __fastcall GetIndexBuffer(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  int Record; // [rsp+4Ch] [rbp-7Ch]
  _QWORD v12[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1);
  Record = NtfsAllocateRecord(a1, a2 + 560);
  v8 = *(unsigned int *)(a2 + 704);
  v9 = Record * (__int64)(int)v8;
  *a4 = v9 + v8;
  NtfsPreparePinWriteStream(a1, a2, v9, *(unsigned int *)(a2 + 704));
  a3[1] = 0LL;
  a3[2] = 24LL;
  a3[3] = 0LL;
  strcpy(0LL, "INDX(");
  MEMORY[6] = (*(_DWORD *)(a2 + 704) >> 9) + 1;
  *(_WORD *)MEMORY[4] = 1;
  MEMORY[0x10] = Record * (unsigned int)*(unsigned __int8 *)(a2 + 708);
  MEMORY[0x1C] = ((MEMORY[4] + 2 * MEMORY[6] + 7) & 0xFFFFFFF8) - 24;
  MEMORY[0x18] = MEMORY[0x1C];
  MEMORY[0x20] = *(_DWORD *)(a2 + 704) - 24;
  NtfsCleanupAttributeContext(MEMORY[0x20], v12);
  return 0LL;
}
