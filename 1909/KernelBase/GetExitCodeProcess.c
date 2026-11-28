/*
 * XREFs of GetExitCodeProcess @ 0x1800773C0
 * Callers:
 *     _ClosePseudoConsoleMembers @ 0x1800F2180 (_ClosePseudoConsoleMembers.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
{
  int InformationProcess; // eax
  DWORD ProcessInformation[14]; // [rsp+30h] [rbp-38h] BYREF

  InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess < 0 )
  {
    BaseSetLastNTError(InformationProcess);
    return 0;
  }
  else
  {
    *lpExitCode = ProcessInformation[0];
    return 1;
  }
}
