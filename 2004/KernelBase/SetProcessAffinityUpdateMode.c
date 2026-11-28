/*
 * XREFs of SetProcessAffinityUpdateMode @ 0x18008D4B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetProcessAffinityUpdateMode(HANDLE hProcess, DWORD dwFlags)
{
  NTSTATUS v2; // eax
  NTSTATUS v4; // ecx
  int ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v4 = -1073741583;
  }
  else
  {
    ProcessInformation = ((dwFlags & 1) == 0) + 1;
    v2 = NtSetInformationProcess(hProcess, ProcessAffinityUpdateMode, &ProcessInformation, 4u);
    if ( v2 >= 0 )
      return 1;
    v4 = v2;
  }
  BaseSetLastNTError(v4);
  return 0;
}
