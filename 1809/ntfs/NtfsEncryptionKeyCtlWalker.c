/*
 * XREFs of NtfsEncryptionKeyCtlWalker @ 0x1C01DE4C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtlWalker(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  char v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+24h] [rbp-24h]

  v6 = *(_QWORD *)(a1 + 72);
  v9 = NtfsAcquireSharedVcb(a1, a2, 0);
  if ( *(_DWORD *)(a2 + 7920) == *a3 && (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    if ( v7 )
    {
      v10 = NtfsFlushVolume((_DWORD *)a1, a2, *(_DWORD *)(v7 + 12) != 0 ? 259 : 512);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1234118LL);
      a3[1] = -1073741592;
    }
  }
  if ( v9 )
    NtfsReleaseVcbCheckDelete(a1, a2);
  if ( (int)a3[1] >= 0 && v10 < 0 )
    a3[1] = v10;
  return NtfsPurgeFileRecordCache(a1);
}
