/*
 * XREFs of NtTerminateProcess_0 @ 0x18008E518
 * Callers:
 *     __raise_securityfailure @ 0x18008E104 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18008E130 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
