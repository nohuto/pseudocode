/*
 * XREFs of NtfsPurgeLogFile @ 0x1C00488B4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsPurgeCacheSection @ 0x1C0159CA0 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPurgeLogFile(__int64 a1, void *a2)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 && *(_QWORD *)(a1 + 232) )
    NtfsCheckpointVolume(a2, 0, 0, NtfsLarge0.QuadPart);
  return NtfsPurgeCacheSection(a1, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 24LL), 0LL, 0LL, 0);
}
