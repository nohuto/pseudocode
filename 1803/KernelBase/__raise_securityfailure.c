/*
 * XREFs of __raise_securityfailure @ 0x18007A980
 * Callers:
 *     __report_securityfailure @ 0x18007AAFC (__report_securityfailure.c)
 * Callees:
 *     RtlUnhandledExceptionFilter_0 @ 0x18007AD6A (RtlUnhandledExceptionFilter_0.c)
 */

NTSTATUS __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *a1)
{
  RtlUnhandledExceptionFilter_0(a1);
  return NtTerminateProcess_0((HANDLE)0xFFFFFFFFFFFFFFFFLL, -1073740791);
}
