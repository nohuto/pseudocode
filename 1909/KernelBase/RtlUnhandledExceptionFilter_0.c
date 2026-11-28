/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x18008A728
 * Callers:
 *     __raise_securityfailure @ 0x18008A2E4 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18008A310 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}
