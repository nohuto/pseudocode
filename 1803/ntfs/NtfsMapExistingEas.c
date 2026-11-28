/*
 * XREFs of NtfsMapExistingEas @ 0x1C00B2930
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00B3B48 (NtfsGetPurgeKernelEAState.c)
 *     NtfsLookupEasOnFile @ 0x1C00CD4E8 (NtfsLookupEasOnFile.c)
 *     NtfsPurgeKernelEA @ 0x1C00E24EC (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v12[96]; // [rsp+60h] [rbp-68h] BYREF

  v11 = 0LL;
  memset(v12, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v12) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919117, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E064DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 919117LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919117LL);
  }
  NtfsMapAttributeValue(a1, a2, (unsigned int)&v11, a4, a3, (__int64)v12);
  NtfsCleanupAttributeContext(v9, v12);
  return v11;
}
