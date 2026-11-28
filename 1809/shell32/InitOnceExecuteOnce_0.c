/*
 * XREFs of InitOnceExecuteOnce_0 @ 0x18010EB44
 * Callers:
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x180485490 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce_0(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return InitOnceExecuteOnce(InitOnce, InitFn, Parameter, Context);
}
