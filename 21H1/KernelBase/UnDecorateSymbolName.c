/*
 * XREFs of UnDecorateSymbolName @ 0x18010FA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall UnDecorateSymbolName(PCSTR name, PSTR outputString, DWORD maxStringLength, DWORD flags)
{
  if ( outputString && maxStringLength )
    *outputString = 0;
  return 0;
}
