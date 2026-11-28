/*
 * XREFs of GetCurrentThread_0 @ 0x1800598CC
 * Callers:
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803B03B0 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
