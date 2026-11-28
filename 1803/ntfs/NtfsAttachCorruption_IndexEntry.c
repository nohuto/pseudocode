/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C000D7E0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00C1A5C (NtfsUpdateFileNameInParent.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00D1630 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00D7070 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00D7FB0 (NtfsWalkUpTree.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01A8D64 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01A97A4 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01ABC48 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01ABCE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01AD958 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        void *a7)
{
  unsigned __int16 v8; // bx
  __int64 v9; // r15
  char v10; // r11
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // esi
  int v15; // edx
  int v16; // r9d
  char v17; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = 0;
  v19 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v12 = a1 + 328;
  v13 = *(_QWORD *)(a5 + 168);
  v20 = v13;
  if ( ((*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(v12 + 8) & 1) == 0 )
  {
    v17 = 1;
    v14 = NtfsInitializeCorruptionReference(v12, 0LL, 0LL, 0LL, v17);
    if ( v14 >= 0 )
    {
      v19 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v12, v8);
      if ( v14 < 0 )
        goto LABEL_17;
      LOBYTE(v18) = *(_WORD *)(a5 + 248) >> 1;
      v14 = NtfsBuildCorruptionDesc_IndexEntry(
              v12,
              v15,
              *(_QWORD *)(v20 + 8),
              *(_DWORD *)(a5 + 240),
              v18,
              *(void **)(a5 + 256),
              a6,
              a7);
      if ( v14 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v12, a3, 1, v16);
        NtfsTestCorruptionLru(v9, v12);
      }
    }
    v10 = v19;
    goto LABEL_17;
  }
  v14 = -1073741823;
LABEL_17:
  if ( v14 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v12);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6552) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v14;
}
