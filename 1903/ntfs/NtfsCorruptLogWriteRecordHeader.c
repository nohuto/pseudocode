/*
 * XREFs of NtfsCorruptLogWriteRecordHeader @ 0x1C01D4230
 * Callers:
 *     NtfsCorruptLogWriteRecord @ 0x1C01D4120 (NtfsCorruptLogWriteRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1C01D2984 (NtfsComputeCorruptLogChecksum.c)
 */

void __fastcall NtfsCorruptLogWriteRecordHeader(
        __int64 a1,
        __int64 a2,
        UCHAR *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v9; // ebx
  unsigned int v10; // esi
  char *PoolWithTag; // rdi
  char *v12; // r12
  size_t v13; // r8
  __int64 v14; // rax
  char *v15; // r14
  int v16; // eax
  int v17; // eax
  __int64 v18; // r15
  __int64 v19; // r9
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  PUCHAR Buffer; // [rsp+90h] [rbp+18h]
  ULONG Length; // [rsp+98h] [rbp+20h]

  Length = a4;
  Buffer = a3;
  v20 = 0LL;
  v9 = a5;
  if ( a5 )
  {
    v10 = 44;
    if ( a5 != 2 )
      v10 = 40;
  }
  else
  {
    v10 = 40;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x6C46744Eu);
  v12 = PoolWithTag + 16;
  v13 = 4LL;
  if ( v9 )
  {
    v14 = 4LL;
    if ( v9 != 2 )
      v14 = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v15 = &v12[v14];
  v16 = 1666344534;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 176LL) )
    v16 = 1666347587;
  *(_DWORD *)PoolWithTag = v16;
  *((_DWORD *)PoolWithTag + 1) = v10 + a4;
  if ( v9 )
  {
    v17 = 20;
    if ( v9 != 2 )
      v17 = 16;
  }
  else
  {
    v17 = 16;
  }
  *((_DWORD *)PoolWithTag + 2) = v17;
  *((_DWORD *)PoolWithTag + 3) = v9;
  *(_QWORD *)v15 = a6;
  v18 = a7;
  *((_QWORD *)v15 + 1) = a7;
  *((_QWORD *)v15 + 2) = 0LL;
  if ( v9 )
  {
    if ( v9 != 2 )
      v13 = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  memset(v12, 0, v13);
  NtfsComputeCorruptLogChecksum((PUCHAR)v15, 0x18u, v9, (ULONG *)v12);
  NtfsComputeCorruptLogChecksum(Buffer, Length, v9, (ULONG *)v12);
  v20 = v18 & 0xFFFFFFFFFFFFLL;
  LOBYTE(v19) = 1;
  CcCopyWriteEx(*(_QWORD *)(a2 + 264), &v20, v10, v19, PoolWithTag, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
