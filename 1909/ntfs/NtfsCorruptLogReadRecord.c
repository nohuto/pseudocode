/*
 * XREFs of NtfsCorruptLogReadRecord @ 0x1C01D2B80
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01D1CE4 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01D2210 (NtfsCorruptLogPeekRecord.c)
 * Callees:
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1C002BBCC (NtfsValidateCorruptLogChecksumSplit.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002F6DF (_local_unwind_0.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C01D355C (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C01D3754 (NtfsProcessCorruptLogRecord.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C01D3CF8 (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4,
        PUCHAR Buffer,
        size_t Size,
        unsigned int *a7,
        _QWORD *a8)
{
  bool v11; // di
  unsigned int v12; // r8d
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // esi
  _DWORD *PoolWithTag; // rbx
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // edi
  unsigned __int64 v21; // rcx
  size_t v22; // r15
  __int64 v23; // rax
  PUCHAR v24; // rsi
  int v25; // ecx
  int v27; // eax
  int v28; // r9d
  __int64 v29; // [rsp+0h] [rbp-98h] BYREF
  _DWORD *v30; // [rsp+40h] [rbp-58h]
  __int64 *v31; // [rsp+48h] [rbp-50h]
  _QWORD v32[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+8h]
  int v34; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+20h] BYREF

  v31 = &v29;
  v32[0] = 0LL;
  v32[1] = 0LL;
  v34 = 0;
  v30 = 0LL;
  v11 = a2 == *(_QWORD **)(*(_QWORD *)(a2[21] + 96LL) + 176LL);
  v35 = a4;
  v12 = a3[1];
  v13 = *a3 * (((v12 + 1) >> 1) + 1);
  v14 = a2[4] - *a3 * (v12 >> 1);
  v15 = a3[4];
  if ( v15 )
  {
    v16 = 44;
    if ( v15 != 2 )
      v16 = 40;
  }
  else
  {
    v16 = 40;
  }
  v36 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v13 || (a4 & 0xFFFFFFFFFFFFuLL) >= v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4395227LL);
    v33 = -1073741811;
    goto LABEL_46;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4395238LL);
    v33 = -1073741789;
    goto LABEL_46;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v16, 0x6C46744Eu);
  v30 = PoolWithTag;
  LOBYTE(v18) = 1;
  CcCopyReadEx(a2[33], &v36, v16, v18, PoolWithTag, v32, 0LL);
  if ( SLODWORD(v32[0]) < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, LODWORD(v32[0]), 4395267LL);
    v33 = v32[0];
    goto LABEL_46;
  }
  LOBYTE(v19) = v11;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v19, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 4395280LL);
    v33 = -1073741275;
    goto LABEL_46;
  }
  v20 = PoolWithTag[1] - v16;
  v21 = v20 + 24LL;
  v22 = (unsigned int)Size;
  if ( (unsigned int)Size < v21 )
  {
    *a7 = v21;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 4395305LL);
    v33 = -2147483643;
    goto LABEL_46;
  }
  v23 = (unsigned int)PoolWithTag[2];
  v24 = Buffer;
  *(_OWORD *)Buffer = *(_OWORD *)((char *)PoolWithTag + v23);
  *((_QWORD *)v24 + 2) = *(_QWORD *)((char *)PoolWithTag + v23 + 16);
  v33 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, v20, (__int64)&v34, (__int64)&v35);
  if ( (v33 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v33, 4395328LL);
    local_unwind_0();
    return v33;
  }
  v33 = NtfsProcessCorruptLogRecord(v25, (_DWORD)a2, (_DWORD)a3, a4, v20, (__int64)(v24 + 24), v34, 0);
  if ( (v33 & 0x80000000) == 0 )
  {
    v27 = a3[4];
    if ( v27 )
    {
      v28 = 4;
      if ( v27 != 2 )
        v28 = 0;
    }
    else
    {
      v28 = 0;
    }
    if ( NtfsValidateCorruptLogChecksumSplit(v24, v20 + 24, PoolWithTag + 4, v28, a3[4]) )
    {
      *a8 = v35;
      *a7 = v20;
      goto LABEL_47;
    }
    memset(v24, 0, v22);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, 4395367LL);
    v33 = -1073739766;
LABEL_46:
    PoolWithTag = v30;
LABEL_47:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v33 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v33, 4395393LL);
      return v33;
    }
    return v33;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v33, 4395346LL);
  local_unwind_0();
  return v33;
}
