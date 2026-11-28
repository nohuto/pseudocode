/*
 * XREFs of NtfsAttachCorruption_IndexSubtree @ 0x1C01FF9FC
 * Callers:
 *     ReadIndexBuffer @ 0x1C00DB820 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FFE50 (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02002E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C020110C (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0203A48 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0203AE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0205784 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02060D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSubtree(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  unsigned __int16 v7; // bx
  __int64 v8; // r13
  char v9; // r11
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // edi
  int v13; // r9d
  char v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+20h] [rbp-88h]
  char v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+58h] [rbp-50h]

  v7 = 2;
  v8 = *(_QWORD *)(a1 + 96);
  v9 = 0;
  v17 = 0;
  v10 = a1 + 360;
  v11 = *(_QWORD *)(a5 + 168);
  v18 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || *(_DWORD *)(v11 + 8) < 0x10u )
    v7 = 2050;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v12 = -1073741823;
    goto LABEL_14;
  }
  v15 = 1;
  v12 = NtfsInitializeCorruptionReference(v10, 0LL, 0LL, 0LL, v15);
  if ( v12 >= 0 )
  {
    v17 = 1;
    v12 = NtfsInitializeCorruptionRecordHeader(v10, v7);
    if ( v12 < 0 )
      goto LABEL_14;
    LOBYTE(v16) = *(_WORD *)(a5 + 248) >> 1;
    v12 = NtfsBuildCorruptionDesc_IndexSubtree(
            v10,
            *(_WORD *)(a5 + 248) >> 1,
            *(_QWORD *)(v18 + 8),
            *(_DWORD *)(a5 + 240),
            v16,
            *(void **)(a5 + 256),
            *(_WORD *)(a6 + 10),
            (void *)(a6 + 16));
    if ( v12 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v10, a3, a4 + 1, v13);
      NtfsTestCorruptionLru(v8, v10);
    }
  }
  v9 = v17;
LABEL_14:
  if ( v12 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(v10);
    if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v8 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v12;
}
