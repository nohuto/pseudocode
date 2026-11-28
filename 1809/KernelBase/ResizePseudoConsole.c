/*
 * XREFs of ResizePseudoConsole @ 0x1800F4700
 * Callers:
 *     <none>
 * Callees:
 *     _ResizePseudoConsole @ 0x1800F4BD0 (_ResizePseudoConsole.c)
 */

HRESULT __cdecl ResizePseudoConsole(HPCON hPC, COORD size)
{
  HRESULT result; // eax

  result = hPC == 0LL ? 0x80070057 : 0;
  if ( hPC )
    return ResizePseudoConsole(hPC, size);
  return result;
}
