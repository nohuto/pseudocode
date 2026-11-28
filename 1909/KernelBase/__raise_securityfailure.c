/*
 * XREFs of __raise_securityfailure @ 0x18008A2E4
 * Callers:
 *     __report_securityfailure @ 0x18008A47C (__report_securityfailure.c)
 * Callees:
 *     RtlUnhandledExceptionFilter_0 @ 0x18008A728 (RtlUnhandledExceptionFilter_0.c)
 */

NTSTATUS __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *a1)
{
  RtlUnhandledExceptionFilter_0(a1);
  return NtTerminateProcess_0((HANDLE)0xFFFFFFFFFFFFFFFFLL, -1073740791);
}
