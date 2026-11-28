/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C00B5CA4
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0004F8C (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00AE498 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015C6E4 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  _QWORD v11[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  do
  {
    NextChildScb = NtfsGetNextChildScb(a2, v4, 0);
    v4 = (__int64)NextChildScb;
  }
  while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 32 );
  if ( NextChildScb )
  {
    FsRtlAcquireHeaderMutex(NextChildScb + 13, NextChildScb + 18);
    v6 = 1;
    if ( (*(_DWORD *)(v4 + 184) & 0x200) == 0 )
      NtfsUpdateScbFromAttribute(a1, v4, 0LL);
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    memset(v11, 0, 0x58uLL);
    v7 = 1;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v11) )
    {
      if ( *(_BYTE *)(v11[0] + 8LL) )
        v5 = *(_QWORD *)(v11[0] + 48LL);
      else
        v5 = *(unsigned int *)(v11[0] + 16LL);
    }
  }
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v11);
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
