/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C0239BF8
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     NtfsMarkUserLimit @ 0x1C0239CA0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C023A314 (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C005E738 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023A0CC (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4512) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v4 = *(_DWORD *)(a2 + 4512);
  *(_DWORD *)(a2 + 4508) |= 0x1000u;
  *(_DWORD *)(a2 + 4512) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  return NtfsPostRepairQuotaIndex(a1);
}
