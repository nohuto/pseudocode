/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x1C000D500 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsOpenFile @ 0x1C00CBFE0 (NtfsOpenFile.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00DADC0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00E0460 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00E1280 (NtfsWalkUpTree.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F79D0 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CC61C (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D5DA0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01D6808 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01D9504 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01D959C (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01DB34C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DBC14 (NtfsUninitializeCorruptionReference.c)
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
  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v19 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x400000) != 0 )
    return 0LL;
  v12 = a1 + 360;
  v13 = *(_QWORD *)(a5 + 168);
  v20 = v13;
  if ( ((*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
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
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6832) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
