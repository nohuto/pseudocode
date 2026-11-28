/*
 * XREFs of IsCharLowerW @ 0x1800E1710
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x18003F0D0 (GetStringTypeW.c)
 *     IsCharLowerA @ 0x1800E19D0 (IsCharLowerA.c)
 */

BOOL __stdcall IsCharLowerW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
  {
    if ( (CharType & 2) != 0 )
      return 1;
  }
  else if ( SrcStr <= 0xFFu )
  {
    return IsCharLowerA(SrcStr);
  }
  return 0;
}
