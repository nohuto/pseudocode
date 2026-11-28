/*
 * XREFs of NtfsDeleteAttributeAllocation @ 0x1C0145880
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C0135FD8 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsRestartChangeMapping @ 0x1C00F07A4 (NtfsRestartChangeMapping.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00F21D0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00F2570 (NtfsBuildMappingPairs.c)
 */

void __fastcall NtfsDeleteAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, PVOID *a5, char a6)
{
  __int64 v9; // rdx
  char v10; // cl
  __int64 v11; // r8
  unsigned __int16 *v12; // rsi
  unsigned __int8 v13; // al
  int v14; // edx
  int v15; // eax
  unsigned int v16; // r14d
  _BYTE *PoolWithTag; // r12
  __int64 v18; // r15
  int v19; // r9d
  unsigned int v20; // r15d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // r14d
  __int64 *Src; // rbx
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rbx
  int v30; // eax
  int v31; // edx
  signed __int64 v32; // rcx
  bool v33; // zf
  signed __int64 v34; // r15
  size_t Size; // [rsp+30h] [rbp-108h]
  int v36; // [rsp+70h] [rbp-C8h]
  __int64 v37; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-B8h]
  _BYTE *v39; // [rsp+88h] [rbp-B0h]
  void **v40; // [rsp+90h] [rbp-A8h]
  int v41[2]; // [rsp+98h] [rbp-A0h]
  int v42[4]; // [rsp+A0h] [rbp-98h]
  _BYTE Source1[64]; // [rsp+B0h] [rbp-88h] BYREF

  *(_QWORD *)v41 = a1;
  v38 = *(_QWORD *)(a2 + 176);
  v9 = *(_QWORD *)(a2 + 168);
  v10 = *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL);
  if ( a5[6] )
    v11 = *((unsigned int *)a5[4] + 4);
  else
    v11 = *(unsigned int *)(v9 + 8);
  v40 = a5 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
    (LARGE_INTEGER)(v11 << v10),
    *(_DWORD *)(*(_QWORD *)(v9 + 96) + 360LL),
    a5 + 2);
  v12 = (unsigned __int16 *)*a5;
  *(_QWORD *)v42 = a5[1];
  v36 = (_DWORD)v12 - v42[0];
  v13 = *((_BYTE *)v12 + 9);
  v14 = *((_DWORD *)v12 + 1);
  if ( v13 )
  {
    v14 -= (2 * v13 + 7) & 0xFFFFFFF8;
    v15 = v12[5];
  }
  else
  {
    v15 = v12[16];
  }
  v16 = (NtfsGetSizeForMappingPairs(a2 + 384, v14 - v15, *((_QWORD *)v12 + 2), a4, &v37) + 7) & 0xFFFFFFF8;
  PoolWithTag = Source1;
  v39 = Source1;
  if ( v16 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4146744Eu);
    v39 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v16);
  NtfsBuildMappingPairs(a1, a2 + 384, *((_QWORD *)v12 + 2), &v37, PoolWithTag);
  v18 = v12[16];
  v19 = RtlCompareMemory(PoolWithTag, (char *)v12 + v18, v16);
  v20 = v19 + v18;
  if ( a5[6] )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
    v23 = *((unsigned int *)a5[4] + 4);
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 168);
    v22 = *(_QWORD *)(v21 + 96);
    v23 = *(unsigned int *)(v21 + 8);
  }
  v24 = v16 - v19;
  Src = (__int64 *)&PoolWithTag[v19];
  v26 = NtfsWriteLog(
          *(__int64 *)v41,
          *(_QWORD *)(v38 + 48),
          *v40,
          9,
          Src,
          v24,
          9,
          (__int64 *)((char *)v12 + v20),
          *((_DWORD *)v12 + 1) - v20,
          v23 << *(_BYTE *)(v22 + 492),
          v36,
          v20,
          *(_DWORD *)(v38 + 360));
  v27 = *(LARGE_INTEGER **)v42;
  *(LARGE_INTEGER *)(*(_QWORD *)v42 + 8LL) = v26;
  LODWORD(Size) = v24;
  NtfsRestartChangeMapping(v41[0], v28, (__int64)v27, v36, v20, Src, Size, *(_QWORD *)(a2 + 168) + 8LL, a2);
  if ( a6 )
  {
    v29 = ++v37 << *(_BYTE *)(v38 + 488);
    v30 = *(_DWORD *)(a2 + 184);
    if ( (v30 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v29 && *(_QWORD *)(a2 + 448) > v29 )
    {
      if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205887LL);
      *(_QWORD *)(a2 + 448) = v29;
    }
    *(_QWORD *)(a2 + 24) = v29;
    if ( *(_QWORD *)(a2 + 40) <= v29 )
      goto LABEL_12;
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 205890LL);
    v31 = *(_DWORD *)(a2 + 184);
    if ( (v31 & 0x20000) == 0 )
    {
LABEL_21:
      *(_QWORD *)(a2 + 40) = v29;
LABEL_12:
      if ( *(_QWORD *)(a2 + 32) > v29 )
        *(_QWORD *)(a2 + 32) = v29;
      if ( v29 < *(_QWORD *)(a2 + 448) && (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0) )
        *(_QWORD *)(a2 + 448) = v29;
      goto LABEL_47;
    }
    v32 = *(_QWORD *)(a2 + 448);
    if ( v32 >= v29 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v29 )
        goto LABEL_21;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v34 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v34 < v32 )
        {
          if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205890LL);
          *(_QWORD *)(a2 + 448) = v34;
        }
        goto LABEL_21;
      }
      if ( (v31 & 0x200) == 0 )
      {
LABEL_45:
        *(_QWORD *)(a2 + 448) = v29;
        goto LABEL_21;
      }
      v33 = v32 == v29;
    }
    else
    {
      v33 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v33 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 205890LL);
    goto LABEL_45;
  }
LABEL_47:
  if ( PoolWithTag != Source1 )
    ExFreePoolWithTag(PoolWithTag, 0);
}
