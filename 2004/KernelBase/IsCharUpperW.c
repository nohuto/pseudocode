/*
 * XREFs of IsCharUpperW @ 0x1800C0570
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x18004A810 (GetStringTypeW.c)
 *     IsCharUpperA @ 0x1800C0850 (IsCharUpperA.c)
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
