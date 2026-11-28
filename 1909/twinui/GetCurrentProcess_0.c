/*
 * XREFs of GetCurrentProcess_0 @ 0x1800B0B1D
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x18041C2F0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
