/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C0211524
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsMarkUserLimit @ 0x1C02115D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0211C8C (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225F98 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C0059790 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0211A14 (NtfsPostRepairQuotaIndex.c)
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
