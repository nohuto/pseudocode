/*
 * XREFs of NtfsAttachCorruption_Connect @ 0x1C01A7450
 * Callers:
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsCheckFileRecord @ 0x1C00D7880 (NtfsCheckFileRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DB058 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C01A8D64 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01A948C (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C01ABC48 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01ABCE0 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C01AD958 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        int a11,
        _DWORD *a12)
{
  unsigned __int16 v13; // bx
  __int64 v14; // r13
  char v15; // r11
  __int64 v17; // r14
  int v18; // ecx
  _DWORD *v19; // rax
  int v20; // edi
  int v21; // edx
  int v22; // r9d
  char v23; // [rsp+20h] [rbp-78h]
  int v24; // [rsp+20h] [rbp-78h]
  int v25; // [rsp+38h] [rbp-60h]
  char v26; // [rsp+50h] [rbp-48h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 64);
  v15 = 0;
  v26 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v17 = a1 + 328;
  v18 = 0;
  v19 = a12;
  while ( *v19 >= 0x10u )
  {
    ++v18;
    v19 += 2;
    if ( v18 )
      goto LABEL_8;
  }
  v13 = 2050;
LABEL_8:
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v13 |= 0x100u;
  }
  if ( (*(_DWORD *)(v17 + 8) & 1) == 0 )
  {
    v23 = 1;
    v20 = NtfsInitializeCorruptionReference(v17, 0LL, 0LL, 0LL, v23);
    if ( v20 >= 0 )
    {
      v26 = 1;
      v20 = NtfsInitializeCorruptionRecordHeader(v17, v13);
      if ( v20 < 0 )
        goto LABEL_18;
      LOBYTE(v24) = a8;
      v20 = NtfsBuildCorruptionDesc_Connect(v17, v21, *a5, a7, v24, Src, a10, v25, (__int64)a12);
      if ( v20 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v17, a3, 1, v22);
        NtfsTestCorruptionLru(v14, v17);
      }
    }
    v15 = v26;
    goto LABEL_18;
  }
  v20 = -1073741823;
LABEL_18:
  if ( v20 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference(v17);
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v14 + 6552) & 0x400) != 0 )
      *(_DWORD *)(a1 + 12) |= 0x1000u;
    else
      *(_DWORD *)(a1 + 12) |= 0x2000u;
  }
  return (unsigned int)v20;
}
