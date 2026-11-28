/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C01DCFB0
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsMarkUserLimit @ 0x1C01DD050 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DD65C (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C0054C60 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DD428 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4432) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  v4 = *(_DWORD *)(a2 + 4432);
  *(_DWORD *)(a2 + 4428) |= 0x1000u;
  *(_DWORD *)(a2 + 4432) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4552));
  return NtfsPostRepairQuotaIndex(a1, a2);
}
