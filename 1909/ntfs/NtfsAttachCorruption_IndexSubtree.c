/*
 * XREFs of NtfsAttachCorruption_IndexSubtree @ 0x1C01D5474
 * Callers:
 *     ReadIndexBuffer @ 0x1C00DE4C0 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D590C (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D5DA0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01D6BBC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01D9504 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01D959C (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01DB34C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DBC14 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSubtree(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  unsigned __int16 v7; // bx
  __int64 v8; // r13
  char v9; // r11
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // esi
  int v14; // r9d
  char v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+20h] [rbp-88h]
  char v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+58h] [rbp-50h]

  v7 = 2;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = 0;
  v17 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x400000) != 0 )
    return 0LL;
  v11 = a1 + 360;
  v12 = *(_QWORD *)(a5 + 168);
  v18 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u )
    v7 = 2050;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( (*(_DWORD *)(v11 + 8) & 1) == 0 )
  {
    v15 = 1;
    v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, v15);
    if ( v13 >= 0 )
    {
      v17 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v11, v7);
      if ( v13 < 0 )
        goto LABEL_16;
      LOBYTE(v16) = *(_WORD *)(a5 + 248) >> 1;
      v13 = NtfsBuildCorruptionDesc_IndexSubtree(
              v11,
              *(_WORD *)(a5 + 248) >> 1,
              *(_QWORD *)(v18 + 8),
              *(_DWORD *)(a5 + 240),
              v16,
              *(void **)(a5 + 256),
              *(_WORD *)(a6 + 10),
              (void *)(a6 + 16));
      if ( v13 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v11, a3, a4 + 1, v14);
        NtfsTestCorruptionLru(v8, v11);
      }
    }
    v9 = v17;
    goto LABEL_16;
  }
  v13 = -1073741823;
LABEL_16:
  if ( v13 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v8 + 6832) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v13;
}
