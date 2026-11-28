/*
 * XREFs of _ClosePseudoConsole @ 0x1800F2768
 * Callers:
 *     ClosePseudoConsole @ 0x1800F2520 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x1800F2570 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x18000C030 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x1800F27A0 (_ClosePseudoConsoleMembers.c)
 */

void __fastcall ClosePseudoConsole(PVOID P)
{
  HANDLE ProcessHeap; // rax

  if ( P )
  {
    ClosePseudoConsoleMembers();
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, P);
  }
}
