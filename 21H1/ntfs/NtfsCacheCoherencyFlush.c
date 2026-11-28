/*
 * XREFs of NtfsCacheCoherencyFlush @ 0x1C014B858
 * Callers:
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsMarkHandle @ 0x1C019E038 (NtfsMarkHandle.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1C0221328 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C0006174 (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C00062E0 (NtfsLockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00FF418 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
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
  ULONG v14; // esi
  LARGE_INTEGER *v15; // r14
  ULONG v16; // r12d
  NTSTATUS Status; // eax
  _IO_STATUS_BLOCK v19; // [rsp+30h] [rbp-10h] BYREF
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
  if ( ++*(_DWORD *)(a3 + 208) > (unsigned int)dword_1C0096730 )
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
    v15 = (LARGE_INTEGER *)&a5;
    if ( v10 )
      v15 = 0LL;
    while ( 1 )
    {
      v16 = v7;
      if ( v7 > 0xFFFFF000 )
        v16 = -4096;
      NtfsCoherencyFlushAndPurgeCache(a1, a3, v15, v16, &v19, v14);
      Status = v19.Status;
      if ( v19.Status == 277 )
      {
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
        NtfsCoherencyFlushAndPurgeCache(a1, a3, v15, v16, &v19, v14);
        Status = v19.Status;
      }
      if ( Status < 0 )
        break;
      if ( Status == 277 )
      {
        if ( a7 )
        {
          if ( a6 && *(_DWORD *)(a3 + 200) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 332520LL);
            v19.Status = -1073740747;
            break;
          }
          if ( (*(_DWORD *)(a3 + 184) & 0x40000000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 184), 0x40000000u);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 176) + 8268LL));
        }
        else if ( v11 >= 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226549LL, 332543LL);
          v11 = -1073740747;
        }
        v19.Status = 0;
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
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v19.0);
  NtfsDeleteInternalAttributeStream(a1, a3, 0LL, 0LL);
  return (unsigned int)v11;
}
