/*
 * XREFs of ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800BE9F0
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall MayNeedExtendedLengthPrefix(enum PATHCCH_OPTIONS a1)
{
  return (a1 & 5) == 5 || (a1 & 0x10) != 0;
}
