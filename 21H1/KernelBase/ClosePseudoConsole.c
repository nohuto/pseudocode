/*
 * XREFs of ClosePseudoConsole @ 0x1800FC780
 * Callers:
 *     <none>
 * Callees:
 *     _ClosePseudoConsole @ 0x1800FC9D8 (_ClosePseudoConsole.c)
 */

void __cdecl ClosePseudoConsole(HPCON hPC)
{
  if ( hPC )
    ClosePseudoConsole(hPC);
}
