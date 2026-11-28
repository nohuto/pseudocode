/*
 * XREFs of ClosePseudoConsole @ 0x18011ED10
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x18011EF68 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
