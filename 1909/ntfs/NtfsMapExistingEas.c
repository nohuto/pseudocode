/*
 * XREFs of NtfsMapExistingEas @ 0x1C00FF690
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1C00C43B4 (NtfsPurgeKernelEA.c)
 *     NtfsLookupEasOnFile @ 0x1C00FFD28 (NtfsLookupEasOnFile.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C011F36C (NtfsGetPurgeKernelEAState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919096, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E0638LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 919096LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919096LL);
  }
  NtfsMapAttributeValue(a1, a2, &v11, a4, a3, v12);
  NtfsCleanupAttributeContext(v9, v12);
  return v11;
}
