/*
 * XREFs of NtfsPurgeLogFile @ 0x1C00487E8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsPurgeCacheSection @ 0x1C014A9E0 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPurgeLogFile(__int64 a1, void *a2)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 && *(_QWORD *)(a1 + 224) )
    NtfsCheckpointVolume(a2, 0, 0, NtfsLarge0.QuadPart);
  return NtfsPurgeCacheSection(a1, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 24LL), 0LL, 0LL, 0);
}
