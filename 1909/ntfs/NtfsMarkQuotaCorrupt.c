/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C0210DB4
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     NtfsMarkUserLimit @ 0x1C0210E60 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C021151C (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225828 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C00591D0 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C02112A4 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4440) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  v4 = *(_DWORD *)(a2 + 4440);
  *(_DWORD *)(a2 + 4436) |= 0x1000u;
  *(_DWORD *)(a2 + 4440) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4560));
  return NtfsPostRepairQuotaIndex(a1);
}
