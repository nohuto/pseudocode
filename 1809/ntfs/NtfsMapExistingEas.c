/*
 * XREFs of NtfsMapExistingEas @ 0x1C00E5D38
 * Callers:
 *     NtfsLookupEasOnFile @ 0x1C00E3C14 (NtfsLookupEasOnFile.c)
 *     NtfsCommonSetEa @ 0x1C00F1350 (NtfsCommonSetEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010734C (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeKernelEA @ 0x1C011D24C (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v9[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919257, v6, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E06D9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 919257LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919257LL);
  }
  NtfsMapAttributeValue(a1, a3, (__int64)v9);
  NtfsCleanupAttributeContext(v7, v9);
  return 0LL;
}
