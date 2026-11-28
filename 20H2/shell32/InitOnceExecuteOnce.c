/*
 * XREFs of InitOnceExecuteOnce @ 0x180112DBC
 * Callers:
 *     sub_1804AE6A0 @ 0x1804AE6A0 (sub_1804AE6A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceExecuteOnce(PINIT_ONCE InitOnce, PINIT_ONCE_FN InitFn, PVOID Parameter, LPVOID *Context)
{
  return __imp_InitOnceExecuteOnce(InitOnce, InitFn, Parameter, Context);
}
