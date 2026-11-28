/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C00D1AF4
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0011CF8 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022C434 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0236168 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v18; // [rsp+50h] [rbp-88h] BYREF
  __int64 v19; // [rsp+58h] [rbp-80h]
  _BYTE v20[96]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+18h]

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v21 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
  NtfsSnapshotScb(a1, a3);
  v10 = *(_QWORD *)(a3 + 480);
  if ( v10 )
  {
    if ( v21 < *(_QWORD *)(v10 + 64) )
    {
      *(_QWORD *)(v10 + 64) = v21;
      v10 = *(_QWORD *)(a3 + 480);
    }
    *(_QWORD *)(v10 + 72) = 0x7FFFFFFFFFFFFFFFLL;
  }
  v11 = *(_QWORD *)(a3 + 176);
  if ( a3 == *(_QWORD *)(v11 + 88) )
  {
    v13 = *(unsigned int *)(v11 + 480);
    v14 = *(int *)(v11 + 484);
  }
  else
  {
    v12 = *(_DWORD *)(a3 + 436);
    v13 = v12 - 1;
    v14 = -v12;
  }
  v19 = (v14 & (a5 + a4 + v13)) - v9->AllocationSize.QuadPart;
  v18 = v19 >> *(_BYTE *)(v11 + 488);
  memset(v20, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocationInternal(a1, a3, 0, v21 - 1, v21 - 1, 0LL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v20)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68100, v15, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A04LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 68100LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 68100LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, (__int64)&v18, 0);
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0
    && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL)
    && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
  {
    NtfsUpdateFileQuota(a1, 1);
  }
  if ( a2 )
    NtfsSetBothCacheSizes(a1, a2, v9, a3);
  if ( (*(_DWORD *)(a3 + 184) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
  return NtfsCleanupAttributeContext(v16, v20);
}
