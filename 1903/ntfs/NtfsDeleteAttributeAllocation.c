/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C00B61D4
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C00BB2DC (NtfsRestartChangeMapping.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, char a6)
{
  __int64 v8; // rdx
  char v9; // cl
  __int64 v10; // r8
  __int64 v11; // rsi
  unsigned int v12; // r14d
  _BYTE *PoolWithTag; // r12
  __int64 v14; // r15
  int v15; // r9d
  unsigned int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // r14d
  _BYTE *Src; // rbx
  __int64 v22; // rax
  int v23; // r8d
  int v24; // edx
  __int64 v25; // rbx
  int v26; // eax
  int v27; // edx
  signed __int64 v28; // rcx
  bool v29; // zf
  signed __int64 v30; // r15
  size_t Size; // [rsp+30h] [rbp-108h]
  int v32; // [rsp+70h] [rbp-C8h]
  __int64 v33; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+80h] [rbp-B8h]
  _BYTE *v35; // [rsp+88h] [rbp-B0h]
  _QWORD *v36; // [rsp+90h] [rbp-A8h]
  int v37[2]; // [rsp+98h] [rbp-A0h]
  int v38[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v37 = a1;
  v34 = *(_QWORD *)(a2 + 176);
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(_BYTE *)(*(_QWORD *)(v8 + 96) + 492LL);
  if ( a5[6] )
    v10 = *(unsigned int *)(a5[4] + 16);
  else
    v10 = *(unsigned int *)(v8 + 8);
  v36 = a5 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v8 + 96) + 48LL),
    v10 << v9,
    *(unsigned int *)(*(_QWORD *)(v8 + 96) + 360LL),
    a5 + 2);
  v11 = *a5;
  *(_QWORD *)v38 = a5[1];
  v32 = v11 - v38[0];
  v12 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v33) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v35 = Source1;
  if ( v12 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12 + 8, 0x4146744Eu);
    v35 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v12);
  NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v11 + 16), &v33, PoolWithTag);
  v14 = *(unsigned __int16 *)(v11 + 32);
  v15 = RtlCompareMemory(PoolWithTag, (const void *)(v11 + v14), v12);
  v16 = v15 + v14;
  if ( a5[6] )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
    v19 = *(unsigned int *)(a5[4] + 16);
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 168);
    v18 = *(_QWORD *)(v17 + 96);
    v19 = *(unsigned int *)(v17 + 8);
  }
  v20 = v12 - v15;
  Src = &PoolWithTag[v15];
  v22 = NtfsWriteLog(
          v37[0],
          *(_QWORD *)(v34 + 48),
          *v36,
          9,
          (__int64)Src,
          v20,
          9,
          v11 + v16,
          *(_DWORD *)(v11 + 4) - v16,
          v19 << *(_BYTE *)(v18 + 492),
          v32,
          v16,
          *(_DWORD *)(v34 + 360));
  v23 = v38[0];
  *(_QWORD *)(*(_QWORD *)v38 + 8LL) = v22;
  LODWORD(Size) = v20;
  NtfsRestartChangeMapping(v37[0], v24, v23, v32, v16, Src, Size, *(_QWORD *)(a2 + 168) + 8LL, a2);
  if ( a6 )
  {
    v25 = ++v33 << *(_BYTE *)(v34 + 488);
    v26 = *(_DWORD *)(a2 + 184);
    if ( (v26 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v25 && *(_QWORD *)(a2 + 448) > v25 )
    {
      if ( (v26 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205880LL);
      *(_QWORD *)(a2 + 448) = v25;
    }
    *(_QWORD *)(a2 + 24) = v25;
    if ( *(_QWORD *)(a2 + 40) <= v25 )
      goto LABEL_10;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 205883LL);
    v27 = *(_DWORD *)(a2 + 184);
    if ( (v27 & 0x20000) == 0 )
    {
LABEL_19:
      *(_QWORD *)(a2 + 40) = v25;
LABEL_10:
      if ( *(_QWORD *)(a2 + 32) > v25 )
        *(_QWORD *)(a2 + 32) = v25;
      if ( v25 < *(_QWORD *)(a2 + 448) && (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0) )
        *(_QWORD *)(a2 + 448) = v25;
      goto LABEL_45;
    }
    v28 = *(_QWORD *)(a2 + 448);
    if ( v28 >= v25 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v25 )
        goto LABEL_19;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v30 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v30 < v28 )
        {
          if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205883LL);
          *(_QWORD *)(a2 + 448) = v30;
        }
        goto LABEL_19;
      }
      if ( (v27 & 0x200) == 0 )
      {
LABEL_43:
        *(_QWORD *)(a2 + 448) = v25;
        goto LABEL_19;
      }
      v29 = v28 == v25;
    }
    else
    {
      v29 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v29 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205883LL);
    goto LABEL_43;
  }
LABEL_45:
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
