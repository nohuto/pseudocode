/*
 * XREFs of ?ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z @ 0x18002B4B4
 * Callers:
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180028A6C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002B4D8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExtraSpaceIfNeeded(enum PATHCCH_OPTIONS a1, unsigned __int64 a2)
{
  if ( (a1 & 0x10) != 0 || a2 > 0x104 && (a1 & 5) == 5 )
    return 6LL;
  else
    return 0LL;
}
