/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x18008E548
 * Callers:
 *     __raise_securityfailure @ 0x18008E104 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18008E130 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}
