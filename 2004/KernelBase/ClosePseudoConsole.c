/*
 * XREFs of ClosePseudoConsole @ 0x1800FC7E0
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x1800FCA38 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
