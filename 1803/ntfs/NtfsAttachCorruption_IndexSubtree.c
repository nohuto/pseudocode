/*
 * XREFs of NtfsAttachCorruption_IndexSubtree @ 0x1C01A8404
 * Callers:
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01A8D64 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01A9B8C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01ABC48 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01ABCE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01AD958 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSubtree(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int16 v6; // bx
  __int64 v8; // rcx
  char v9; // r11
  __int64 v11; // r13
  int v12; // edi
  int v13; // r9d
  __int64 v14; // r13
  int v15; // [rsp+20h] [rbp-78h]
  char v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  v6 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v17 = v8;
  v9 = 0;
  v16 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v11 = *(_QWORD *)(a5 + 168);
  if ( (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || *(_DWORD *)(v11 + 8) < 0x10u )
    v6 = a2 | 0x800;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v6 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v6 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) != 0 )
  {
    v12 = -1073741823;
LABEL_17:
    v14 = v17;
    goto LABEL_18;
  }
  v12 = NtfsInitializeCorruptionReference(a1 + 328, 0LL, 0LL, 0LL, 1);
  if ( v12 < 0 )
    goto LABEL_16;
  v16 = 1;
  v12 = NtfsInitializeCorruptionRecordHeader(a1 + 328, v6);
  if ( v12 < 0 )
    goto LABEL_17;
  LOBYTE(v15) = *(_WORD *)(a5 + 248) >> 1;
  v12 = NtfsBuildCorruptionDesc_IndexSubtree(
          (int)a1 + 328,
          *(_WORD *)(a5 + 248) >> 1,
          *(_QWORD *)(v11 + 8),
          *(_DWORD *)(a5 + 240),
          v15,
          *(void **)(a5 + 256),
          *(_WORD *)(a6 + 10),
          (void *)(a6 + 16));
  if ( v12 < 0 || (v6 & 2) == 0 )
  {
LABEL_16:
    v9 = v16;
    goto LABEL_17;
  }
  NtfsBuildCorruptionCtx_CallStack(a1 + 328, a3, a4 + 1, v13);
  v14 = v17;
  NtfsTestCorruptionLru(v17, a1 + 328);
  v9 = 1;
LABEL_18:
  if ( v12 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(a1 + 328);
    if ( (v6 & 2) != 0 )
    {
      if ( (v6 & 0x100) != 0 || (v6 & 0x800) != 0 && (*(_DWORD *)(v14 + 6552) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v6 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v12;
}
