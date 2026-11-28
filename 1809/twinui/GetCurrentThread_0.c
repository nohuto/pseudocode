/*
 * XREFs of GetCurrentThread_0 @ 0x18009EF28
 * Callers:
 *     ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803F2D5C (-_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentThread_0()
{
  return GetCurrentThread();
}
