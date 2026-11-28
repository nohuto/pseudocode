/*
 * XREFs of ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x18013E744
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A79C4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::atomic<bool>::operator=(_BYTE *a1, char a2)
{
  *a1 = a2;
  return a2;
}
