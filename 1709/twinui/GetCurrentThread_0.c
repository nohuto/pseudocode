/*
 * XREFs of GetCurrentThread_0 @ 0x1800F05C2
 * Callers:
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x180475640 (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
