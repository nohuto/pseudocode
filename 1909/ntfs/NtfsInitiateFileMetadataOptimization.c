/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C01F3B0C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004FAA4 (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01C99F0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  int v4; // eax
  int v5; // ebx
  bool v6; // zf
  __int64 v7; // rsi
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  bool v12; // sf
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
         (__int64)&v14,
         &v17,
         (__int64)&v15,
         (__int64)&v16,
         1);
  v5 = 0;
  if ( v4 == 2 )
  {
    v6 = *(_DWORD *)(v15 + 240) == 128;
LABEL_5:
    if ( !v6 )
      goto LABEL_33;
    goto LABEL_8;
  }
  if ( v4 != 3 )
  {
    v6 = v4 == 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v15 + 240) != 160 )
    goto LABEL_33;
LABEL_8:
  if ( v4 == 6 && *(_DWORD *)(v15 + 240) != 160
    || !v16
    || (*(_WORD *)(v16 + 104) & 0x300) == 0
    || (v7 = v17, (*(_DWORD *)(v17 + 16) & 2) != 0) && (*(_DWORD *)(v16 + 8) & 0x1000) == 0 )
  {
LABEL_33:
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1220099LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1220100LL;
      goto LABEL_37;
    }
    return v8;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v17 + 8)) )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1220105LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1220106LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
      return v8;
    }
    return v8;
  }
  v10 = *(_QWORD *)(a1 + 472);
  if ( !v10 )
  {
    NtfsInitializeIrpContextExtension(a1);
    v10 = *(_QWORD *)(a1 + 472);
  }
  if ( *(_DWORD *)(v10 + 8) )
  {
LABEL_28:
    v11 = NtfsConsolidateAllFileRecords(a1);
    v8 = v11;
    if ( NtfsStatusDebugFlags )
    {
      v12 = v11 < 0;
      if ( !v11 )
      {
LABEL_32:
        LOBYTE(v5) = !v12;
        NtfsExtendedCompleteRequestInternal(a1, a2, v8, 1u, v5);
        return v8;
      }
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 1220133LL);
    }
    v12 = (v8 & 0x80000000) != 0;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v7 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v10 = *(_QWORD *)(v7 + 8);
    goto LABEL_28;
  }
  v8 = -1073741397;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225899LL, 1220124LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v9 = 1220125LL;
    goto LABEL_37;
  }
  return v8;
}
