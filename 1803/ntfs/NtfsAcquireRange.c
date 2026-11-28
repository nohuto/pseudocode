/*
 * XREFs of NtfsAcquireRange @ 0x1C00221DC
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareBuffers @ 0x1C0008AE0 (NtfsPrepareBuffers.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0040110 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C011E854 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C011F838 (NtfsSendTrimRequestToStorage.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     FsLibLockRangeShared @ 0x1C0022314 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C0026CB4 (FsLibLockRangeExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  unsigned int v7; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  __int64 v13; // rbp
  __int64 v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edi
  char result; // al
  __int64 v21; // rcx
  _BYTE v22[16]; // [rsp+30h] [rbp-38h] BYREF

  v7 = 0;
  if ( (a5 & 2) == 0 && ((a5 & 4) != 0 || (*(_DWORD *)(a1 + 8) & 1) != 0) )
    v7 = 0x80000000;
  v10 = *(_DWORD *)(a2 + 436);
  v11 = v7 | 1;
  if ( (a5 & 0x10) != 0 )
    v11 = v7;
  v12 = v11 | 2;
  if ( (a5 & 0x20) == 0 )
    v12 = v11;
  if ( v10 )
  {
    v13 = -v10;
    v14 = v13 & (a4 + a3 + v10 - 1);
  }
  else
  {
    v13 = -*(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    v14 = v13 & (a4 + a3 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL) - 1);
  }
  v15 = a3 & v13;
  v16 = v14 - v15;
  *(_DWORD *)a6 &= 0xFFFFFFFC;
  v17 = *(_QWORD *)(a2 + 272) + 48LL;
  if ( (v12 & 1) != 0 )
    v18 = FsLibLockRangeExclusive(v17, v15, v16, v12, (__int64)v22);
  else
    v18 = FsLibLockRangeShared(v17, v15, v16, v12, (__int64)v22);
  v19 = v18;
  if ( v18 == -1073741739 )
  {
    v19 = -1073741608;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1902882LL);
  }
  if ( v19 < 0 )
  {
    if ( (a5 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v19, 1902910LL);
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 1902910LL);
    }
    return 0;
  }
  else
  {
    result = 1;
    *(_DWORD *)a6 |= 2 - ((a5 & 0x10) != 0);
    v21 = *(_QWORD *)(a2 + 272);
    *(_QWORD *)(a6 + 16) = v15;
    *(_QWORD *)(a6 + 8) = v21 + 48;
    *(_QWORD *)(a6 + 24) = v16;
  }
  return result;
}
