/*
 * XREFs of SetTEBLangID @ 0x1800172FC
 * Callers:
 *     ConsoleCommitState @ 0x180016010 (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x180016944 (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x1801204B0 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800174F4 (ConsoleCallServer.c)
 */

void SetTEBLangID()
{
  NTSTATUS v0; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v2; // [rsp+28h] [rbp-20h]

  v0 = ConsoleCallServer(0LL, v1, 16777224LL, 2LL);
  if ( v0 >= 0 )
    SetThreadLocale(v2);
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
}
