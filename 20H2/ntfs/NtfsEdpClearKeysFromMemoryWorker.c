/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C0234B40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(__int64 a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x804u);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 1);
}
