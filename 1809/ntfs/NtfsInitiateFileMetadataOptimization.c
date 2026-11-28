/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C01E1680
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004FA30 (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01B6AE0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  int v4; // eax
  __int64 v5; // r9
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rsi
  __int64 v9; // r9
  unsigned int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  bool v15; // sf
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
         (__int64)&v17,
         &v20,
         (__int64)&v18,
         (__int64)&v19,
         1);
  v6 = 0;
  if ( v4 == 2 )
  {
    v7 = *(_DWORD *)(v18 + 240) == 128;
LABEL_5:
    if ( !v7 )
      goto LABEL_33;
    goto LABEL_8;
  }
  if ( v4 != 3 )
  {
    v7 = v4 == 6;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v18 + 240) != 160 )
    goto LABEL_33;
LABEL_8:
  if ( v4 == 6 && *(_DWORD *)(v18 + 240) != 160
    || !v19
    || (*(_WORD *)(v19 + 104) & 0x300) == 0
    || (v8 = v20, (*(_DWORD *)(v20 + 16) & 2) != 0) && (*(_DWORD *)(v19 + 8) & 0x1000) == 0 )
  {
LABEL_33:
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1230768LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1230769LL;
      goto LABEL_37;
    }
    return v10;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v20 + 8)) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1230774LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v9, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1230775LL;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    return v10;
  }
  v12 = *(_QWORD *)(a1 + 440);
  if ( !v12 )
  {
    NtfsInitializeIrpContextExtension(a1);
    v12 = *(_QWORD *)(a1 + 440);
  }
  if ( *(_DWORD *)(v12 + 8) )
  {
LABEL_28:
    v13 = NtfsConsolidateAllFileRecords(a1);
    v10 = v13;
    if ( NtfsStatusDebugFlags )
    {
      v15 = v13 < 0;
      if ( !v13 )
      {
LABEL_32:
        LOBYTE(v6) = !v15;
        LOBYTE(v14) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v10, v14, v6);
        return v10;
      }
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 1230802LL);
    }
    v15 = (v10 & 0x80000000) != 0;
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v8 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v12 = *(_QWORD *)(v8 + 8);
    goto LABEL_28;
  }
  v10 = -1073741397;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225899LL, 1230793LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1230794LL;
    goto LABEL_37;
  }
  return v10;
}
