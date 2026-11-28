/*
 * XREFs of GetCurrentProcess_0 @ 0x1800EEFAF
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180475714 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
