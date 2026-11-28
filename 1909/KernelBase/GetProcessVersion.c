/*
 * XREFs of GetProcessVersion @ 0x1800852E0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     OpenProcess @ 0x180030790 (OpenProcess.c)
 */

DWORD __stdcall GetProcessVersion(DWORD ProcessId)
{
  __int64 v1; // rbx
  int InformationProcess; // edi
  _BYTE ProcessInformation[36]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v5; // [rsp+54h] [rbp-24h]

  if ( !ProcessId || ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess) )
  {
    v1 = -1LL;
  }
  else
  {
    v1 = (__int64)OpenProcess(0x1000u, 0, ProcessId);
    if ( !v1 )
      return 0;
  }
  InformationProcess = NtQueryInformationProcess((HANDLE)v1, ProcessImageInformation, ProcessInformation, 0x40u, 0LL);
  if ( v1 != -1 )
    CloseHandle((HANDLE)v1);
  if ( InformationProcess >= 0 )
    return v5;
  BaseSetLastNTError(InformationProcess);
  return 0;
}
