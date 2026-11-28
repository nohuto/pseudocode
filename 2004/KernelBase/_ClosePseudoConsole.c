/*
 * XREFs of _ClosePseudoConsole @ 0x1800FCA38
 * Callers:
 *     ClosePseudoConsole @ 0x1800FC7E0 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC830 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x1800455E0 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x1800FCA70 (_ClosePseudoConsoleMembers.c)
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
