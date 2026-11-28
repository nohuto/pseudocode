/*
 * XREFs of IsCharUpperW @ 0x1800A3160
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180046B40 (GetStringTypeW.c)
 *     IsCharUpperA @ 0x1800A3440 (IsCharUpperA.c)
 */

BOOL __stdcall IsCharUpperW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
    return CharType & 1;
  if ( SrcStr > 0xFFu )
    return 0;
  return IsCharUpperA(SrcStr);
}
