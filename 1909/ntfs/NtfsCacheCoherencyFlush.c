/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C0142E40
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsMarkHandle @ 0x1C01776E4 (NtfsMarkHandle.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C01FBC98 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLockFsRtlHeader @ 0x1C0015EF4 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C0015F38 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C014329C (NtfsCoherencyFlushAndPurgeCache.c)
 */

__int64 __fastcall NtfsCacheCoherencyFlush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        char a7)
{
  unsigned __int64 v7; // r15
  __int64 v9; // rdi
  char v10; // r12
  int v11; // r13d
  PIRP TopLevelIrp; // rdx
  __int64 v13; // rax
  int v14; // esi
  __int64 *v15; // r14
  unsigned int v16; // r12d
  int v17; // eax
  __int64 v19; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-10h] BYREF
  char v21; // [rsp+88h] [rbp+48h]
  char v22; // [rsp+90h] [rbp+50h]

  v7 = a5;
  a5 = a4;
  v20[0] = 0LL;
  v9 = a1;
  v22 = 0;
  v10 = 0;
  v21 = 0;
  v11 = 0;
  v20[1] = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      a5 = *(_QWORD *)(a3 + 32);
      v22 = 1;
    }
    v14 = 0;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v13 = *((_QWORD *)TopLevelIrp + 3);
    if ( v13 && (!*((_BYTE *)TopLevelIrp + 1) || (*(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL) & 0x200) == 0) )
      *(_BYTE *)TopLevelIrp = 0;
    v14 = 3;
  }
  if ( ++*(_DWORD *)(a3 + 208) > (unsigned int)dword_1C008F630 )
  {
    if ( *(_DWORD *)(a3 + 192) == *(_DWORD *)(a3 + 188)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL) )
    {
      v10 = 1;
      v14 = 0;
      v21 = 1;
    }
    *(_DWORD *)(a3 + 208) = 0;
  }
  if ( v7 )
  {
    v15 = (__int64 *)&a5;
    if ( v10 )
      v15 = 0LL;
    while ( 1 )
    {
      v16 = v7;
      if ( v7 > 0xFFFFF000 )
        v16 = -4096;
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v15, v16, v20, v14);
      v17 = v20[0];
      if ( LODWORD(v20[0]) == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        NtfsCoherencyFlushAndPurgeCache(v19, a3, v15, v16, v20, v14);
        v17 = v20[0];
      }
      if ( v17 < 0 )
        break;
      if ( v17 == 277 )
      {
        if ( a7 )
        {
          if ( a6 && *(_DWORD *)(a3 + 200) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 332194LL);
            LODWORD(v20[0]) = -1073740747;
            break;
          }
          a1 = 0x40000000LL;
          if ( (*(_DWORD *)(a3 + 184) & 0x40000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 184), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 8148LL));
        }
        else if ( v11 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 332217LL);
          v11 = -1073740747;
        }
        LODWORD(v20[0]) = 0;
      }
      if ( !v21 )
      {
        a5 += v16;
        v7 -= v16;
        if ( v7 )
          continue;
      }
      break;
    }
  }
  if ( v22 )
    NtfsUnlockFsRtlHeader(v9, a3);
  NtfsNormalizeAndCleanupTransaction(v9, (NTSTATUS *)v20);
  NtfsDeleteInternalAttributeStream(v9, a3, 0LL, 0LL);
  return (unsigned int)v11;
}
