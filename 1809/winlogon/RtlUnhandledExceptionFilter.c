/*
 * XREFs of RtlUnhandledExceptionFilter @ 0x140079C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return __imp_RtlUnhandledExceptionFilter(ExceptionInfo);
}
