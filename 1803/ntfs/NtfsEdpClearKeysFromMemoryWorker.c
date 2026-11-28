/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C01D9850
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(__int64 a1, __int64 a2)
{
  NtfsFspCloseInternal(a2, 1, 0);
}
