/*
 * XREFs of NtfsMapExistingEas @ 0x1C00FE6D4
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00FA640 (NtfsCommonSetEa.c)
 *     NtfsLookupEasOnFile @ 0x1C00FE290 (NtfsLookupEasOnFile.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104D14 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeKernelEA @ 0x1C012DD54 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v12[96]; // [rsp+60h] [rbp-68h] BYREF

  memset(v12, 0, 0x58uLL);
  v11 = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0xE0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919096, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E0638LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 919096LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919096LL);
  }
  NtfsMapAttributeValue(a1, a2, (unsigned int)&v11, a4, a3, (__int64)v12);
  NtfsCleanupAttributeContext(v9, v12);
  return v11;
}
