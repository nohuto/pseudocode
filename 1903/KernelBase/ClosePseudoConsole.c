/*
 * XREFs of ClosePseudoConsole @ 0x1800F2520
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x1800F2768 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
