/*
 * XREFs of _ClosePseudoConsole @ 0x18011EF68
 * Callers:
 *     ClosePseudoConsole @ 0x18011ED10 (ClosePseudoConsole.c)
 *     CreatePseudoConsoleAsUser @ 0x18011ED60 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     GetProcessHeap @ 0x1800516A0 (GetProcessHeap.c)
 *     _ClosePseudoConsoleMembers @ 0x18011EFA0 (_ClosePseudoConsoleMembers.c)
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
