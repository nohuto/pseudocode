/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C0108C60
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B80F0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B84A0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartChangeMapping @ 0x1C00B8780 (NtfsRestartChangeMapping.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5, char a6)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // rsi
  unsigned __int8 v14; // al
  int v15; // edx
  int v16; // eax
  unsigned int v17; // r14d
  _BYTE *PoolWithTag; // r15
  __int64 v19; // r13
  int v20; // r9d
  unsigned int v21; // r13d
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r14d
  __int64 *Src; // rbx
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rbx
  int v30; // edx
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // r14
  size_t Size; // [rsp+30h] [rbp-108h]
  int v35; // [rsp+70h] [rbp-C8h]
  __int64 v36; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-B8h]
  _BYTE *v38; // [rsp+88h] [rbp-B0h]
  void **v39; // [rsp+90h] [rbp-A8h]
  int v40[2]; // [rsp+98h] [rbp-A0h]
  int v41[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v40 = a1;
  v37 = *(_QWORD *)(a2 + 176);
  v9 = *(_QWORD *)(a2 + 168);
  v10 = *(_QWORD *)(v9 + 96);
  v11 = *(_BYTE *)(v10 + 484);
  if ( a5[6] )
    v12 = *(unsigned int *)(a5[4] + 16LL);
  else
    v12 = *(unsigned int *)(v9 + 8);
  v39 = (void **)(a5 + 2);
  NtfsPinMappedData(a1, *(_QWORD *)(v10 + 48), v12 << v11, *(unsigned int *)(v10 + 352), a5 + 2);
  v13 = *a5;
  *(_QWORD *)v41 = a5[1];
  v35 = v13 - v41[0];
  v14 = *(_BYTE *)(v13 + 9);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v14 )
  {
    v15 -= (2 * v14 + 7) & 0xFFFFFFF8;
    v16 = *(unsigned __int16 *)(v13 + 10);
  }
  else
  {
    v16 = *(unsigned __int16 *)(v13 + 32);
  }
  v17 = (NtfsGetSizeForMappingPairs(a2 + 384, v15 - v16, *(_QWORD *)(v13 + 16), a4, &v36) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v38 = Source1;
  if ( v17 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4146744Eu);
    v38 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v17);
  NtfsBuildMappingPairs(a1, a2 + 384, *(_QWORD *)(v13 + 16), &v36, PoolWithTag);
  v19 = *(unsigned __int16 *)(v13 + 32);
  v20 = RtlCompareMemory(PoolWithTag, (const void *)(v13 + v19), v17);
  v21 = v20 + v19;
  v22 = *(_QWORD *)(a2 + 168);
  if ( a5[6] )
    v23 = *(unsigned int *)(a5[4] + 16LL);
  else
    v23 = *(unsigned int *)(v22 + 8);
  v24 = v17 - v20;
  Src = (__int64 *)&PoolWithTag[v20];
  v26 = NtfsWriteLog(
          *(__int64 *)v40,
          *(_QWORD *)(v37 + 48),
          *v39,
          9,
          Src,
          v24,
          9,
          (__int64 *)(v13 + v21),
          *(_DWORD *)(v13 + 4) - v21,
          v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 484LL),
          v35,
          v21,
          *(_DWORD *)(v37 + 352));
  v27 = *(LARGE_INTEGER **)v41;
  *(LARGE_INTEGER *)(*(_QWORD *)v41 + 8LL) = v26;
  LODWORD(Size) = v24;
  NtfsRestartChangeMapping(v40[0], v28, (__int64)v27, v35, v21, Src, Size, *(_QWORD *)(a2 + 168) + 8LL, a2);
  if ( a6 )
  {
    v29 = ++v36 << *(_BYTE *)(v37 + 480);
    *(_QWORD *)(a2 + 24) = v29;
    if ( *(_QWORD *)(a2 + 40) <= v29 )
    {
LABEL_11:
      if ( *(_QWORD *)(a2 + 32) > v29 )
        *(_QWORD *)(a2 + 32) = v29;
      if ( v29 < *(_QWORD *)(a2 + 448) && (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0) )
        *(_QWORD *)(a2 + 448) = v29;
      goto LABEL_40;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 205860LL);
    v30 = *(_DWORD *)(a2 + 184);
    if ( (v30 & 0x20000) == 0 )
    {
LABEL_20:
      *(_QWORD *)(a2 + 40) = v29;
      goto LABEL_11;
    }
    v31 = *(_QWORD *)(a2 + 448);
    if ( v31 >= v29 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v29 )
        goto LABEL_20;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v33 < v31 )
        {
          if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205860LL);
          *(_QWORD *)(a2 + 448) = v33;
        }
        goto LABEL_20;
      }
      if ( (v30 & 0x200) == 0 )
      {
LABEL_38:
        *(_QWORD *)(a2 + 448) = v29;
        goto LABEL_20;
      }
      v32 = v31 == v29;
    }
    else
    {
      v32 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v32 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205860LL);
    goto LABEL_38;
  }
LABEL_40:
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
