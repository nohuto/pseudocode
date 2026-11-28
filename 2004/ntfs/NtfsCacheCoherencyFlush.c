/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C00F7AD0
 * Callers:
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsOffloadRead @ 0x1C00F61A0 (NtfsOffloadRead.c)
 *     NtfsMarkHandle @ 0x1C019E238 (NtfsMarkHandle.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsOffloadWrite @ 0x1C0219C20 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C021F9B8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C0229588 (NtfsShuffleFile.c)
 * Callees:
 *     NtfsLockFsRtlHeader @ 0x1C00076A8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C00076EC (NtfsUnlockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C012F358 (NtfsCoherencyFlushAndPurgeCache.c)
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
  char v10; // r12
  int v11; // r13d
  PIRP TopLevelIrp; // rdx
  __int64 v13; // rax
  int v14; // esi
  __int64 *v15; // r14
  unsigned int v16; // r12d
  int v17; // eax
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF
  char v20; // [rsp+88h] [rbp+48h]
  char v21; // [rsp+90h] [rbp+50h]

  v7 = a5;
  a5 = a4;
  v10 = 0;
  v21 = 0;
  v11 = 0;
  v20 = 0;
  v19 = 0LL;
  if ( a6 )
  {
    if ( a4 < 0 )
    {
      NtfsLockFsRtlHeader(a1, a3);
      a5 = *(_QWORD *)(a3 + 32);
      v21 = 1;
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
  if ( ++*(_DWORD *)(a3 + 208) > (unsigned int)dword_1C0095730 )
  {
    if ( *(_DWORD *)(a3 + 192) == *(_DWORD *)(a3 + 188)
      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL) )
    {
      v10 = 1;
      v14 = 0;
      v20 = 1;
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
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v15, v16, &v19, v14);
      v17 = v19;
      if ( (_DWORD)v19 == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        NtfsCoherencyFlushAndPurgeCache(a1, a3, v15, v16, &v19, v14);
        v17 = v19;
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
              NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 332511LL);
            LODWORD(v19) = -1073740747;
            break;
          }
          if ( (*(_DWORD *)(a3 + 184) & 0x40000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 184), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 8268LL));
        }
        else if ( v11 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 332534LL);
          v11 = -1073740747;
        }
        LODWORD(v19) = 0;
      }
      if ( !v20 )
      {
        a5 += v16;
        v7 -= v16;
        if ( v7 )
          continue;
      }
      break;
    }
  }
  if ( v21 )
    NtfsUnlockFsRtlHeader(a1, a3);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v19);
  NtfsDeleteInternalAttributeStream(a1, a3, 0LL);
  return (unsigned int)v11;
}
