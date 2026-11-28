/*
 * XREFs of SymGetSymFromAddr64 @ 0x180105020
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180090E7F (memset_0.c)
 */

BOOL __stdcall SymGetSymFromAddr64(
        HANDLE hProcess,
        DWORD64 qwAddr,
        PDWORD64 pdwDisplacement,
        PIMAGEHLP_SYMBOL64 Symbol)
{
  DWORD SizeOfStruct; // ebx

  if ( pdwDisplacement )
    *pdwDisplacement = 0LL;
  if ( Symbol )
  {
    SizeOfStruct = Symbol->SizeOfStruct;
    memset_0(Symbol, 0, Symbol->SizeOfStruct);
    Symbol->SizeOfStruct = SizeOfStruct;
  }
  return 0;
}
