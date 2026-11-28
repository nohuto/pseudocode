/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C01393DC
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C013925C (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int *v9[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *(_DWORD *)a3 > 0x40u || (*(_DWORD *)a3 & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225606LL, 2361049LL);
    return 3221225606LL;
  }
  else
  {
    memset(v9, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
           0x60u,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v9) )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
        0,
        (char *)(a3 + 4),
        *(_DWORD *)a3,
        1,
        0,
        0,
        0,
        (__int64 *)v9);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v9);
      memset(v9, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
        0x60u,
        0LL,
        (void *)(a3 + 4),
        *(_DWORD *)a3,
        0,
        0LL,
        1,
        v9);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 240) + 6LL) = *(_WORD *)a3;
    memmove(
      (void *)(*(_QWORD *)(a2 + 240) + 32LL),
      (const void *)(a3 + 4),
      *(unsigned __int16 *)(*(_QWORD *)(a2 + 240) + 6LL));
    NtfsCleanupAttributeContext(v7, v9);
    return 0LL;
  }
}
