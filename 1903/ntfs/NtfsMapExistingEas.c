/*
 * XREFs of NtfsMapExistingEas @ 0x1C012F8F0
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C00E9684 (NtfsPurgeKernelEA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0127DDC (NtfsGetPurgeKernelEAState.c)
 *     NtfsLookupEasOnFile @ 0x1C012FF80 (NtfsLookupEasOnFile.c)
 *     NtfsCommonSetEa @ 0x1C01312C0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

PVOID __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, PVOID *a3, _DWORD *a4)
{
  int v8; // r9d
  __int64 v9; // rcx
  PVOID v11; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v12, 0, 0x58uLL);
  v11 = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919098, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E063ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 919098LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919098LL);
  }
  NtfsMapAttributeValue(a1, a2, &v11, a4, a3, v12);
  NtfsCleanupAttributeContext(v9, v12);
  return v11;
}
