/*
 * XREFs of ClosePseudoConsole @ 0x1800F1F00
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x1800F2148 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
