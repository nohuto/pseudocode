/*
 * XREFs of IsCharUpperW @ 0x1800BA1A0
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180056C00 (GetStringTypeW.c)
 *     IsCharUpperA @ 0x1800BA480 (IsCharUpperA.c)
 */

BOOL __stdcall IsCharUpperW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
  {
    if ( (CharType & 1) != 0 )
      return 1;
  }
  else if ( SrcStr <= 0xFFu )
  {
    return IsCharUpperA(SrcStr);
  }
  return 0;
}
