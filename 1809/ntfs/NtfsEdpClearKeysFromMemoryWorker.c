/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C01FADB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x804u);
  NtfsFspCloseInternal(a2, 1, 0, 1);
}
