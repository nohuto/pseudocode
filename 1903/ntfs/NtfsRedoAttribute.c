/*
 * XREFs of NtfsRedoAttribute @ 0x1C00B0ACC
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B7F70 (NtfsRestartInsertAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BAC60 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BB000 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0126360 (NtfsRestartRemoveAttribute.c)
 *     UpdateAttributeListEntry @ 0x1C01577FC (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRedoAttribute(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        _WORD *a5,
        int SizeForMappingPairs,
        unsigned __int16 *a7)
{
  __int64 v10; // rdi
  __int64 v11; // r15
  _WORD *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r12
  char v17; // cl
  __int64 v18; // r8
  unsigned int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // cl
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  int v27; // r9d
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  _BYTE v31[152]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+118h] [rbp+10h] BYREF
  __int64 v33; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int16 *v34; // [rsp+128h] [rbp+20h]

  v33 = *a3;
  v10 = v33;
  v32 = *a4;
  v11 = (__int64)a7;
  v34 = *(unsigned __int16 **)a7;
  a7 = (unsigned __int16 *)*((_QWORD *)a7 + 1);
  v12 = a5;
  memmove(a5, v34, v34[16]);
  SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v32);
  NtfsBuildMappingPairs(a1, a2 + 384, v10, &v32, (char *)v12 + (unsigned __int16)v12[16]);
  if ( *((_QWORD *)v12 + 2) != v10 )
  {
    memset(v31, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 168), 0LL, 0LL, 0, 0LL, 0, (__int64)v31) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224199, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18400036BC7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224199LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224199LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(v11 + 32) + 16,
      (unsigned __int16)v12[7],
      *(_QWORD *)(v11 + 32) + 16LL,
      v12[7],
      (__int64)&v33,
      (__int64)v31);
    NtfsCleanupAttributeContext(v28, v31);
    *((_QWORD *)v12 + 2) = v33;
  }
  v13 = v32;
  *a4 = v32;
  *((_QWORD *)v12 + 3) = v13;
  *((_DWORD *)v12 + 1) = ((unsigned __int16)v12[16] + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  v14 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v11 + 48) )
    v15 = *(unsigned int *)(*(_QWORD *)(v11 + 32) + 16LL);
  else
    v15 = *(unsigned int *)(v14 + 8);
  v16 = (_QWORD *)(v11 + 16);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
    v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v14 + 96) + 360LL),
    v11 + 16);
  if ( *(_QWORD *)(v11 + 48) )
  {
    v17 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    v18 = *(unsigned int *)(*(_QWORD *)(v11 + 32) + 16LL);
  }
  else
  {
    v29 = *(_QWORD *)(a2 + 168);
    v17 = *(_BYTE *)(*(_QWORD *)(v29 + 96) + 492LL);
    v18 = *(unsigned int *)(v29 + 8);
  }
  v19 = (_DWORD)v34 - (_DWORD)a7;
  v20 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
          *v16,
          6,
          0LL,
          0,
          5,
          (__int64)v34,
          *((_DWORD *)v34 + 1),
          v18 << v17,
          (unsigned __int16)v34 - (unsigned __int16)a7,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
  v21 = (__int64)a7;
  *((_QWORD *)a7 + 1) = v20;
  NtfsRestartRemoveAttribute(v21, v19);
  if ( *(_QWORD *)(v11 + 48) )
  {
    v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 492LL);
    v23 = *(unsigned int *)(*(_QWORD *)(v11 + 32) + 16LL);
  }
  else
  {
    v30 = *(_QWORD *)(a2 + 168);
    v22 = *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL);
    v23 = *(unsigned int *)(v30 + 8);
  }
  v24 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
          *v16,
          5,
          (__int64)v12,
          *((_DWORD *)v12 + 1),
          6,
          0LL,
          0,
          v23 << v22,
          v19,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 360LL));
  v25 = (__int64)a7;
  *((_QWORD *)a7 + 1) = v24;
  return NtfsRestartInsertAttribute(v25, v19, v12, 0LL, 0LL, 0);
}
