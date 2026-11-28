/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C01D1CE4
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01D2548 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01D2B80 (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C01D8308 (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01D959C (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01D9678 (NtfsIsCorruptionRecordWellFormed.c)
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
  __int64 v8; // rax
  unsigned int v9; // r15d
  unsigned __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // r12
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  BOOL v16; // eax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  BOOL v19; // eax
  int Record; // eax
  __int64 v21; // r8
  char IsCorruptionRecordWellFormed; // al
  int v23; // r8d
  int v24; // edx
  int v25; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  int v29; // [rsp+40h] [rbp-68h]
  char *P; // [rsp+48h] [rbp-60h]
  _QWORD v31[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v34; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v8 = *(_QWORD *)(a2 + 168);
  v29 = 0;
  v31[0] = 0LL;
  v31[1] = 0LL;
  v9 = 4096;
  LODWORD(v34) = 0;
  P = 0LL;
  v10 = *(_QWORD *)(a3 + 40);
  v11 = *(_QWORD *)(a3 + 56);
  v35 = v11;
  v12 = *(_QWORD *)(v8 + 96);
  if ( a4 == -1LL )
    v6 = v11;
  if ( !v6 )
    return 0LL;
  v13 = HIWORD(v10);
  v14 = HIWORD(v6);
  v15 = HIWORD(v10) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v10) )
    v15 = HIWORD(v6) - HIWORD(v10);
  if ( v15 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    if ( v14 < v13 )
      return 0LL;
    v16 = 0;
  }
  else
  {
    v16 = v14 > v13;
  }
  if ( v16 || v14 == v13 && (v6 & 0xFFFFFFFFFFFFLL) < (v10 & 0xFFFFFFFFFFFFLL) || v6 == v10 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v17 = HIWORD(v10);
    v18 = v14 - HIWORD(v10);
    if ( HIWORD(v10) >= v14 )
      v18 = HIWORD(v10) - v14;
    if ( v18 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v17 < v14 )
        goto LABEL_24;
      v19 = 0;
    }
    else
    {
      v19 = v17 > v14;
    }
    if ( !v19 )
    {
      if ( v17 != v14 )
        goto LABEL_41;
      LODWORD(v18) = v10;
      if ( (v10 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_41;
    }
    do
    {
LABEL_24:
      if ( v9 < (unsigned int)v34 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v9 = v34;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x6C46744Eu);
      LODWORD(Size) = v9;
      Record = NtfsCorruptLogReadRecord(v18, a2, a3, v10, (PUCHAR)P, Size, (__int64)&v34, (__int64)&v35);
      v29 = Record;
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_41;
      v21 = 4396045LL;
      goto LABEL_40;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v31, P + 24, 0LL, (unsigned int)v34, Buffer) < 0 )
    {
      ++*(_DWORD *)(v12 + 7216);
      v29 = 0;
      goto LABEL_45;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v34, 0LL);
    v24 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v24 = a6;
    v25 = v23 + 9;
    if ( IsCorruptionRecordWellFormed )
      v25 = a5;
    v29 = NtfsDecideCorruption(a1, v12, (unsigned int)v31, v25, v24, (__int64)&v35, a2 == *(_QWORD *)(v12 + 176));
    if ( v29 < 0 )
      break;
LABEL_45:
    v10 = v35;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_41;
  v21 = 4396099LL;
LABEL_40:
  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v29, v21);
LABEL_41:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v29;
}
