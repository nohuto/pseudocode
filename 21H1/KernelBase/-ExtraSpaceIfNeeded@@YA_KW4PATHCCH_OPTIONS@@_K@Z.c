/*
 * XREFs of ?ExtraSpaceIfNeeded@@YA_KW4PATHCCH_OPTIONS@@_K@Z @ 0x180026444
 * Callers:
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180026FC4 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800712BC (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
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
