/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x1800959A8
 * Callers:
 *     __raise_securityfailure @ 0x180095554 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180095580 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}
