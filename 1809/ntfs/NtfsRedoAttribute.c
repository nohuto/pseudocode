/*
 * XREFs of NtfsRedoAttribute @ 0x1C01B83FC
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B5924 (NtfsRestartInsertAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B80F0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B84A0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0105450 (NtfsRestartRemoveAttribute.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     UpdateAttributeListEntry @ 0x1C01442CC (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

unsigned __int16 __fastcall NtfsRedoAttribute(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int SizeForMappingPairs,
        PVOID *a7)
{
  __int64 v10; // rdi
  PVOID *v11; // r14
  __int64 *v12; // rbx
  unsigned __int16 *v13; // r13
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  void **v19; // r12
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // edi
  LARGE_INTEGER v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  LARGE_INTEGER v27; // rax
  __int64 v28; // rcx
  __int64 v30[19]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+118h] [rbp+10h] BYREF
  __int64 v32; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v33; // [rsp+128h] [rbp+20h]

  v32 = *a3;
  v10 = v32;
  v31 = *a4;
  v11 = a7;
  v12 = (__int64 *)*a7;
  v33 = v12;
  a7 = (PVOID *)a7[1];
  v13 = a5;
  memmove(a5, v12, *((unsigned __int16 *)v12 + 16));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs(
                          a2 + 384,
                          SizeForMappingPairs - (unsigned int)*((unsigned __int16 *)v12 + 16),
                          v10,
                          &v31,
                          &v31);
  NtfsBuildMappingPairs(a1, a2 + 384, v10, &v31, (_BYTE *)v13 + v13[16]);
  if ( *((_QWORD *)v13 + 2) != v10 )
  {
    memset(v30, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            32,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224365, v14, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18400036C6DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224365LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224365LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 168),
      (_DWORD *)v11[4] + 4,
      v13[7],
      (__int64 *)v11[4] + 2,
      v13[7],
      &v32,
      (int **)v30);
    NtfsCleanupAttributeContext(v15, v30);
    *((_QWORD *)v13 + 2) = v32;
  }
  v16 = v31;
  *a4 = v31;
  *((_QWORD *)v13 + 3) = v16;
  *((_DWORD *)v13 + 1) = (v13[16] + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  v17 = *(_QWORD *)(a2 + 168);
  if ( v11[6] )
    v18 = *((unsigned int *)v11[4] + 4);
  else
    v18 = *(unsigned int *)(v17 + 8);
  v19 = v11 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
    (LARGE_INTEGER)(v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(v17 + 96) + 352LL),
    v11 + 2);
  v20 = *(_QWORD *)(a2 + 168);
  if ( v11[6] )
    v21 = *((unsigned int *)v11[4] + 4);
  else
    v21 = *(unsigned int *)(v20 + 8);
  v22 = (_DWORD)v33 - (_DWORD)a7;
  v23 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
          *v19,
          6,
          0LL,
          0,
          5,
          v33,
          *((_DWORD *)v33 + 1),
          v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 484LL),
          (unsigned __int16)v33 - (unsigned __int16)a7,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
  v24 = (__int64)a7;
  a7[1] = (PVOID)v23.QuadPart;
  NtfsRestartRemoveAttribute(v24, v22);
  v25 = *(_QWORD *)(a2 + 168);
  if ( v11[6] )
    v26 = *((unsigned int *)v11[4] + 4);
  else
    v26 = *(unsigned int *)(v25 + 8);
  v27 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
          *v19,
          5,
          (__int64 *)v13,
          *((_DWORD *)v13 + 1),
          6,
          0LL,
          0,
          v26 << *(_BYTE *)(*(_QWORD *)(v25 + 96) + 484LL),
          v22,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
  v28 = (__int64)a7;
  a7[1] = (PVOID)v27.QuadPart;
  return NtfsRestartInsertAttribute(v28, v22, (__int64)v13, 0LL, 0LL, 0);
}
