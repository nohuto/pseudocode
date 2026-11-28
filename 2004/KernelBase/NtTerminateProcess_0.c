/*
 * XREFs of NtTerminateProcess_0 @ 0x18008EB08
 * Callers:
 *     __raise_securityfailure @ 0x18008E6F4 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18008E720 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
