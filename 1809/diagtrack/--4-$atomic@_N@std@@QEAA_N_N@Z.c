/*
 * XREFs of ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x18006C16C
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::atomic<bool>::operator=(_BYTE *a1, char a2)
{
  *a1 = a2;
  return a2;
}
