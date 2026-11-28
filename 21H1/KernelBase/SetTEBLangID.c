/*
 * XREFs of SetTEBLangID @ 0x18001112C
 * Callers:
 *     ConsoleCommitState @ 0x180010504 (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x1800107E0 (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x1800FDF20 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x180011324 (ConsoleCallServer.c)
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
