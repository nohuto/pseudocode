/*
 * XREFs of GetCurrentThread_0 @ 0x1800B92EA
 * Callers:
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803E3060 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
