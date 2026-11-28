/*
 * XREFs of NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001DD30
 * Callers:
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02197B8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C021A728 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C021E2A0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C001BF70 (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026C20 (NtfsReleaseRangeInternal.c)
 */

void __fastcall NtfsReleaseSingleFileLocksInIrpContext(__int64 a1)
{
  __int64 v1; // rbp
  __int64 *v2; // rsi
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  v2 = (__int64 *)(a1 + 40);
  v4 = 2LL;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      v6 = *v2;
      if ( *(_WORD *)v5 != 1794 )
        v6 = *(_QWORD *)(v5 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      v7 = (_QWORD *)(a1 + 40);
      v8 = 2LL;
      do
      {
        if ( *v7 == v5 )
          *v7 = 0LL;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( v1 )
  {
    NtfsUnlockFsRtlHeader(a1, v1);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    NtfsReleaseRangeInternal(a1 + 64);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
}
