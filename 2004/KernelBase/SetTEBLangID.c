/*
 * XREFs of SetTEBLangID @ 0x1800111EC
 * Callers:
 *     ConsoleCommitState @ 0x1800105C4 (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x1800108A0 (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x1800FDF80 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800113E4 (ConsoleCallServer.c)
 */

void SetTEBLangID()
{
  NTSTATUS v0; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v2; // [rsp+28h] [rbp-20h]

  v0 = ConsoleCallServer(0LL, v1, 16777224LL);
  if ( v0 >= 0 )
    SetThreadLocale(v2);
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
}
