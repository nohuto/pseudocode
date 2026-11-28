/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C01F51C8
 * Callers:
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 */

void __fastcall NtfsOffloadUpdateScb(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  int v10; // edx
  signed __int64 v11; // rcx
  bool v12; // zf
  signed __int64 v13; // rsi
  __int64 v14; // rax
  LARGE_INTEGER v15; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v16; // [rsp+48h] [rbp-60h] BYREF

  memset(&v16, 0, sizeof(v16));
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  v15 = a4;
  *(_OWORD *)&v16.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v16.ValidDataLength = v9;
  NtfsWriteFileSizes(a1, a2, &v16, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1209707LL);
    v10 = *(_DWORD *)(a2 + 184);
    if ( (v10 & 0x20000) == 0 )
      goto LABEL_29;
    v11 = *(_QWORD *)(a2 + 448);
    if ( v11 >= a4.QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= a4.QuadPart )
      {
LABEL_29:
        *(LARGE_INTEGER *)(a2 + 40) = v15;
        goto LABEL_30;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a4.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v13 = (a4.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v13 < v11 )
        {
          if ( (v10 & 0x200) != 0 && v11 != v13 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1209707LL);
          *(_QWORD *)(a2 + 448) = v13;
        }
        goto LABEL_29;
      }
      if ( (v10 & 0x200) == 0 )
      {
LABEL_28:
        *(LARGE_INTEGER *)(a2 + 448) = a4;
        goto LABEL_29;
      }
      v12 = v11 == a4.QuadPart;
    }
    else
    {
      v12 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v12 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1209707LL);
    goto LABEL_28;
  }
LABEL_30:
  v14 = *((_QWORD *)a3 + 5);
  if ( v14 && *(_QWORD *)(v14 + 8) )
    NtfsSetBothCacheSizes(a1, a3, &v16, a2);
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsPurgeFileRecordCache(a1);
  NtfsCommitCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
}
