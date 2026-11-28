/*
 * XREFs of ClosePseudoConsole @ 0x1800F4510
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x1800F4728 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
