/*
 * XREFs of _ClosePseudoConsole @ 0x1800FC9D8
 * Callers:
 *     ClosePseudoConsole @ 0x1800FC780 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC7D0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x180045030 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x1800FCA10 (_ClosePseudoConsoleMembers.c)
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
