/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x18007AD6A
 * Callers:
 *     __raise_securityfailure @ 0x18007A980 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18007A9A0 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}
