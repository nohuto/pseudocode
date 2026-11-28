/*
 * XREFs of NtTerminateProcess_0 @ 0x18007AD52
 * Callers:
 *     __raise_securityfailure @ 0x18007A980 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18007A9A0 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
