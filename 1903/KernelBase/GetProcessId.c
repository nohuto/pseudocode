/*
 * XREFs of GetProcessId @ 0x18006EE00
 * Callers:
 *     WerpLaunchAeDebug @ 0x1800F036C (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetProcessId(HANDLE Process)
{
  int InformationProcess; // eax
  _BYTE ProcessInformation[32]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v4; // [rsp+50h] [rbp-18h]

  InformationProcess = NtQueryInformationProcess(Process, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  if ( InformationProcess >= 0 )
    return v4;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
