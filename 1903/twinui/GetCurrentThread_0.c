/*
 * XREFs of GetCurrentThread_0 @ 0x1800B0923
 * Callers:
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x18041701C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
