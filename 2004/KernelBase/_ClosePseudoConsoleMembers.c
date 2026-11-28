/*
 * XREFs of _ClosePseudoConsoleMembers @ 0x1800FCA70
 * Callers:
 *     _ClosePseudoConsole @ 0x1800FCA38 (_ClosePseudoConsole.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800219D0 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 *     GetExitCodeProcess @ 0x180076C90 (GetExitCodeProcess.c)
 *     TerminateProcess @ 0x18007CD50 (TerminateProcess.c)
 */

void __fastcall ClosePseudoConsoleMembers(char **a1)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  DWORD ExitCode; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = *a1;
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v2);
      *a1 = 0LL;
    }
    v3 = a1[2];
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ExitCode = 0;
      if ( GetExitCodeProcess(v3, &ExitCode) && ExitCode == 259 )
        WaitForSingleObjectEx(a1[2], 0xFFFFFFFF, 0);
      TerminateProcess(a1[2], 0);
      a1[2] = 0LL;
    }
    v4 = a1[1];
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v4);
      a1[1] = 0LL;
    }
  }
}
