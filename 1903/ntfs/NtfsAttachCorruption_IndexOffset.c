/*
 * XREFs of NtfsAttachCorruption_IndexOffset @ 0x1C01D5E00
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C0105E10 (NtfsCheckFileRecord.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01D6C60 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01D77D8 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01DA3C4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01DA45C (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01DC20C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DCAD4 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOffset(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13)
{
  unsigned __int16 v14; // bx
  __int64 v15; // r13
  char v16; // r11
  __int64 v18; // r14
  int v19; // edi
  int v20; // edx
  int v21; // r9d
  char v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+38h] [rbp-70h]
  char v24; // [rsp+50h] [rbp-58h]

  v14 = 2;
  v15 = *(_QWORD *)(a1 + 96);
  v16 = 0;
  v24 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v18 = a1 + 360;
  if ( a6 && (*(_DWORD *)(*(_QWORD *)(a6 + 168) + 4LL) & 0x20100) != 0 || *a5 < 0x10u )
    v14 = 2050;
  if ( (*(_DWORD *)(v15 + 4) & 0x10000000) == 0 )
  {
    v14 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v14 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 368) & 1) == 0 )
  {
    v22 = 1;
    v19 = NtfsInitializeCorruptionReference(a1 + 360, 0LL, 0LL, 0LL, v22);
    if ( v19 >= 0 )
    {
      v24 = 1;
      v19 = NtfsInitializeCorruptionRecordHeader(v18, v14);
      if ( v19 < 0 )
        goto LABEL_17;
      v19 = NtfsBuildCorruptionDesc_IndexOffset(v18, v20, *(_QWORD *)a5, a7, a8, Src, a10, v23, a12, a13);
      if ( v19 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v18, a3, a4 + 1, v21);
        NtfsTestCorruptionLru(v15, v18);
      }
    }
    v16 = v24;
    goto LABEL_17;
  }
  v19 = -1073741823;
LABEL_17:
  if ( v19 < 0 )
  {
    if ( v16 )
      NtfsUninitializeCorruptionReference(v18);
    if ( (v14 & 0x100) != 0 || (v14 & 0x800) != 0 && (*(_DWORD *)(v15 + 6832) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v19;
}
