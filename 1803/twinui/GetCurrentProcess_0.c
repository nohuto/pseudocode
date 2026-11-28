/*
 * XREFs of GetCurrentProcess_0 @ 0x1800582D5
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1803B047C (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
