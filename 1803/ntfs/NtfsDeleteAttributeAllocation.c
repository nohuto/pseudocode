/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C00B4FBC
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00EF6A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C00EFD50 (NtfsRestartChangeMapping.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5, char a6)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // r8
  __int64 v12; // rsi
  unsigned int v13; // r14d
  _BYTE *PoolWithTag; // r15
  __int64 v15; // r13
  int v16; // r9d
  unsigned int v17; // r13d
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // r14d
  _BYTE *Src; // rbx
  __int64 v22; // r12
  __int64 v23; // rax
  int v24; // r8d
  int v25; // edx
  __int64 v26; // rbx
  int v27; // edx
  signed __int64 v28; // rcx
  bool v29; // zf
  signed __int64 v30; // r14
  size_t Size; // [rsp+30h] [rbp-108h]
  int v32; // [rsp+70h] [rbp-C8h]
  __int64 v33; // [rsp+78h] [rbp-C0h] BYREF
  int v34[2]; // [rsp+80h] [rbp-B8h]
  _BYTE *v35; // [rsp+88h] [rbp-B0h]
  __int64 v36; // [rsp+90h] [rbp-A8h]
  _QWORD *v37; // [rsp+98h] [rbp-A0h]
  int v38[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v34 = a1;
  v36 = *(_QWORD *)(a2 + 176);
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(_QWORD *)(v8 + 88);
  v10 = *(_BYTE *)(v9 + 484);
  if ( a5[6] )
    v11 = *(unsigned int *)(a5[4] + 16);
  else
    v11 = *(unsigned int *)(v8 + 8);
  v37 = a5 + 2;
  NtfsPinMappedData(a1, *(_QWORD *)(v9 + 48), v11 << v10, *(unsigned int *)(v9 + 352), a5 + 2);
  v12 = *a5;
  *(_QWORD *)v38 = a5[1];
  v32 = v12 - v38[0];
  v13 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v33) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v35 = Source1;
  if ( v13 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v13 + 8, 0x4146744Eu);
    v35 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v13);
  NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v12 + 16), &v33, PoolWithTag);
  v15 = *(unsigned __int16 *)(v12 + 32);
  v16 = RtlCompareMemory(PoolWithTag, (const void *)(v12 + v15), v13);
  v17 = v16 + v15;
  v18 = *(_QWORD *)(a2 + 168);
  if ( a5[6] )
    v19 = *(unsigned int *)(a5[4] + 16);
  else
    v19 = *(unsigned int *)(v18 + 8);
  v20 = v13 - v16;
  Src = &PoolWithTag[v16];
  v22 = v36;
  v23 = NtfsWriteLog(
          v34[0],
          *(_QWORD *)(v36 + 48),
          *v37,
          9,
          (__int64)Src,
          v20,
          9,
          v12 + v17,
          *(_DWORD *)(v12 + 4) - v17,
          v19 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL),
          v32,
          v17,
          *(_DWORD *)(v36 + 352));
  v24 = v38[0];
  *(_QWORD *)(*(_QWORD *)v38 + 8LL) = v23;
  LODWORD(Size) = v20;
  NtfsRestartChangeMapping(v34[0], v25, v24, v32, v17, Src, Size, *(_QWORD *)(a2 + 168) + 8LL, a2);
  if ( a6 )
  {
    v26 = ++v33 << *(_BYTE *)(v22 + 480);
    *(_QWORD *)(a2 + 24) = v26;
    if ( *(_QWORD *)(a2 + 40) <= v26 )
    {
LABEL_9:
      if ( *(_QWORD *)(a2 + 32) > v26 )
        *(_QWORD *)(a2 + 32) = v26;
      if ( v26 < *(_QWORD *)(a2 + 448) && (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0) )
        *(_QWORD *)(a2 + 448) = v26;
      goto LABEL_38;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 205548LL);
    v27 = *(_DWORD *)(a2 + 184);
    if ( (v27 & 0x20000) == 0 )
    {
LABEL_18:
      *(_QWORD *)(a2 + 40) = v26;
      goto LABEL_9;
    }
    v28 = *(_QWORD *)(a2 + 448);
    if ( v28 >= v26 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v26 )
        goto LABEL_18;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v30 < v28 )
        {
          if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205548LL);
          *(_QWORD *)(a2 + 448) = v30;
        }
        goto LABEL_18;
      }
      if ( (v27 & 0x200) == 0 )
      {
LABEL_36:
        *(_QWORD *)(a2 + 448) = v26;
        goto LABEL_18;
      }
      v29 = v28 == v26;
    }
    else
    {
      v29 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v29 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205548LL);
    goto LABEL_36;
  }
LABEL_38:
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
