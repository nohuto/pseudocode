/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1C021AA9C
 * Callers:
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C00080B0 (NtfsSetBothCacheSizes.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 */

void __fastcall NtfsOffloadUpdateScb(__int64 a1, __int64 a2, _FILE_OBJECT *a3, LARGE_INTEGER a4)
{
  __int64 v8; // rax
  LARGE_INTEGER v9; // rax
  int v10; // ecx
  signed __int64 v11; // rdx
  signed __int64 v12; // r8
  __int64 v13; // rax
  struct _CC_FILE_SIZES v14; // [rsp+48h] [rbp-60h] BYREF

  memset(&v14, 0, sizeof(v14));
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
    *(_QWORD *)(v8 + 96) = a1;
  if ( a4.QuadPart > *(_QWORD *)(a2 + 32) )
    a4 = *(LARGE_INTEGER *)(a2 + 32);
  *(_OWORD *)&v14.AllocationSize.LowPart = *(_OWORD *)(a2 + 24);
  v9 = *(LARGE_INTEGER *)(a2 + 40);
  if ( a4.QuadPart > v9.QuadPart )
    v9 = a4;
  v14.ValidDataLength = v9;
  NtfsWriteFileSizes(a1, a2, &v14, 1, 1, 0);
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( a4.QuadPart > *(_QWORD *)(a2 + 40) )
  {
    v10 = *(_DWORD *)(a2 + 184);
    if ( (v10 & 0x200) != 0 )
      v10 = *(_DWORD *)(a2 + 184);
    if ( (v10 & 0x20000) == 0 )
      goto LABEL_18;
    v11 = *(_QWORD *)(a2 + 448);
    if ( v11 >= a4.QuadPart )
    {
      if ( *(_QWORD *)(a2 + 40) <= a4.QuadPart )
      {
LABEL_18:
        *(LARGE_INTEGER *)(a2 + 40) = a4;
        goto LABEL_19;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a4.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v12 = (a4.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v12 < v11 )
          *(_QWORD *)(a2 + 448) = v12;
        goto LABEL_18;
      }
    }
    *(LARGE_INTEGER *)(a2 + 448) = a4;
    goto LABEL_18;
  }
LABEL_19:
  v13 = *((_QWORD *)a3 + 5);
  if ( v13 && *(_QWORD *)(v13 + 8) )
    NtfsSetBothCacheSizes(a1, a3, &v14, a2);
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  NtfsPurgeFileRecordCache(a1);
  NtfsCommitCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
}
