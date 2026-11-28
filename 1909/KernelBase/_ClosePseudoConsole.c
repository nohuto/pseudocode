/*
 * XREFs of _ClosePseudoConsole @ 0x1800F2148
 * Callers:
 *     ClosePseudoConsole @ 0x1800F1F00 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x1800F1F50 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x18000C020 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x1800F2180 (_ClosePseudoConsoleMembers.c)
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
