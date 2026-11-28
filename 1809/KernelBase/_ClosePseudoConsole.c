/*
 * XREFs of _ClosePseudoConsole @ 0x1800F4728
 * Callers:
 *     ClosePseudoConsole @ 0x1800F4510 (ClosePseudoConsole.c)
 *     CreatePseudoConsole @ 0x1800F4530 (CreatePseudoConsole.c)
 * Callees:
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x1800F4760 (_ClosePseudoConsoleMembers.c)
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
