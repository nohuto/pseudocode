/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C00AF098
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0003158 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C020EB08 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rcx
  _BYTE v19[96]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v20; // [rsp+F0h] [rbp+18h] BYREF

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v10 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 488LL);
  NtfsSnapshotScb(a1, a3);
  v11 = *(_QWORD *)(a3 + 480);
  if ( v11 )
  {
    if ( v10 < *(_QWORD *)(v11 + 64) )
    {
      *(_QWORD *)(v11 + 64) = v10;
      v11 = *(_QWORD *)(a3 + 480);
    }
    *(_QWORD *)(v11 + 72) = 0x7FFFFFFFFFFFFFFFLL;
  }
  v12 = *(_QWORD *)(a3 + 176);
  if ( a3 == *(_QWORD *)(v12 + 88) )
  {
    v14 = *(unsigned int *)(v12 + 480);
    v15 = *(int *)(v12 + 484);
  }
  else
  {
    v13 = *(_DWORD *)(a3 + 436);
    v14 = v13 - 1;
    v15 = -v13;
  }
  v20 = ((v15 & (a5 + a4 + v14)) - v9->AllocationSize.QuadPart) >> *(_BYTE *)(v12 + 488);
  memset(v19, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocationInternal(a1, a3, 0, v10 - 1, v10 - 1, 0LL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v19)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68130, v16, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010A22LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 68130LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 68130LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 120LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, a3, v19, (__int64)&v20, 0);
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
  return NtfsCleanupAttributeContext(v17, v19);
}
