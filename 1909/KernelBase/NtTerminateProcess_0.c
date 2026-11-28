/*
 * XREFs of NtTerminateProcess_0 @ 0x18008A6F8
 * Callers:
 *     __raise_securityfailure @ 0x18008A2E4 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18008A310 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
