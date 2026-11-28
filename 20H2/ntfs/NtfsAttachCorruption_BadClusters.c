/*
 * XREFs of NtfsAttachCorruption_BadClusters @ 0x1C01FDD84
 * Callers:
 *     NtfsFixDataError @ 0x1C00286B0 (NtfsFixDataError.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01FF9E0 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0200088 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0203148 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02031E0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0204E84 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02057D8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned __int16 v9; // bx
  __int64 v10; // r13
  char v11; // r11
  __int64 v12; // r14
  __int64 v13; // rcx
  int v14; // edi
  int v15; // r9d
  char v17; // [rsp+20h] [rbp-88h]
  char v18; // [rsp+50h] [rbp-58h]
  __int64 v19; // [rsp+C0h] [rbp+18h]

  v9 = 2;
  v10 = *(_QWORD *)(a1 + 96);
  v11 = 0;
  v18 = 0;
  v12 = a1 + 360;
  v13 = *(_QWORD *)(a5 + 168);
  v19 = v13;
  if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u )
    v9 = 2050;
  if ( (*(_DWORD *)(v10 + 4) & 0x10000000) == 0 )
  {
    v9 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v9 |= 0x100u;
  }
  if ( (*(_DWORD *)(v12 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
    goto LABEL_14;
  }
  v17 = 1;
  v14 = NtfsInitializeCorruptionReference(v12, 0LL, 0LL, 0LL, v17);
  if ( v14 >= 0 )
  {
    v18 = 1;
    v14 = NtfsInitializeCorruptionRecordHeader(v12, v9);
    if ( v14 < 0 )
      goto LABEL_14;
    v14 = NtfsBuildCorruptionDesc_BadClusters(
            v12,
            a5,
            *(_QWORD *)(v19 + 8),
            *(_DWORD *)(a5 + 240),
            *(_WORD *)(a5 + 248) >> 1,
            *(void **)(a5 + 256),
            a6,
            a7,
            a8);
    if ( v14 >= 0 )
    {
      NtfsBuildCorruptionCtx_CallStack(v12, 803244, 1, v15);
      NtfsTestCorruptionLru(v10, v12);
    }
  }
  v11 = v18;
LABEL_14:
  if ( v14 < 0 )
  {
    if ( v11 )
      NtfsUninitializeCorruptionReference(v12);
    if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v10 + 6952) & 0x400) != 0 )
      *(_DWORD *)(a1 + 16) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 16) |= 0x2000u;
  }
  return (unsigned int)v14;
}
