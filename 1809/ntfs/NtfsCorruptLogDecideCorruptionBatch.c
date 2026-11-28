/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C01C0488
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01C0D00 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01C131C (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C01C6B68 (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01C7DBC (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01C7EC0 (NtfsIsCorruptionRecordWellFormed.c)
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // rsi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // r13
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  BOOL v15; // eax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  BOOL v18; // eax
  int Record; // eax
  __int64 v20; // r8
  char IsCorruptionRecordWellFormed; // al
  int v22; // edx
  int v23; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  int v27; // [rsp+40h] [rbp-68h]
  char *P; // [rsp+48h] [rbp-60h]
  _BYTE v29[80]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v27 = 0;
  v8 = 4096;
  LODWORD(v32) = 0;
  P = 0LL;
  v9 = *(_QWORD *)(a3 + 40);
  v10 = *(_QWORD *)(a3 + 56);
  v33 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  if ( a4 == -1LL )
    v6 = v10;
  if ( !v6 )
    return 0LL;
  v12 = HIWORD(v9);
  v13 = HIWORD(v6);
  v14 = HIWORD(v9) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v9) )
    v14 = HIWORD(v6) - HIWORD(v9);
  if ( v14 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    if ( v13 < v12 )
      return 0LL;
    v15 = 0;
  }
  else
  {
    v15 = v13 > v12;
  }
  if ( v15 || v13 == v12 && (v6 & 0xFFFFFFFFFFFFLL) < (v9 & 0xFFFFFFFFFFFFLL) || v6 == v9 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v16 = HIWORD(v9);
    v17 = v13 - HIWORD(v9);
    if ( HIWORD(v9) >= v13 )
      v17 = HIWORD(v9) - v13;
    if ( v17 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v16 < v13 )
        goto LABEL_24;
      v18 = 0;
    }
    else
    {
      v18 = v16 > v13;
    }
    if ( !v18 )
    {
      if ( v16 != v13 )
        goto LABEL_41;
      LODWORD(v17) = v9;
      if ( (v9 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_41;
    }
    do
    {
LABEL_24:
      if ( v8 < (unsigned int)v32 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v8 = v32;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x6C46744Eu);
      LODWORD(Size) = v8;
      Record = NtfsCorruptLogReadRecord(v17, a2, a3, v9, (PUCHAR)P, Size, (__int64)&v32, (__int64)&v33);
      v27 = Record;
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_41;
      v20 = 4396066LL;
      goto LABEL_40;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v29, P + 24, 0LL, (unsigned int)v32, Buffer) < 0 )
    {
      ++*(_DWORD *)(v11 + 7216);
      v27 = 0;
      goto LABEL_45;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v32, 0LL);
    v22 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v22 = a6;
    v23 = 9;
    if ( IsCorruptionRecordWellFormed )
      v23 = a5;
    v27 = NtfsDecideCorruption(a1, v11, (unsigned int)v29, v23, v22, (__int64)&v33, a2 == *(_QWORD *)(v11 + 168));
    if ( v27 < 0 )
      break;
LABEL_45:
    v9 = v33;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_41;
  v20 = 4396120LL;
LABEL_40:
  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v27, v20);
LABEL_41:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v27;
}
