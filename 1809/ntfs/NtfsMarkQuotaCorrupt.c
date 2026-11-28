/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C01FE9B0
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsGetRemainingQuota @ 0x1C01FE60C (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01FEA50 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01FF12C (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01FEEB4 (NtfsPostRepairQuotaIndex.c)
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
  return NtfsPostRepairQuotaIndex(a1);
}
