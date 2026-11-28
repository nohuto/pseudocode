/*
 * XREFs of IsCharAlphaW @ 0x18007EA30
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTypeW @ 0x180044320 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharAlphaW(WCHAR ch)
{
  BOOL result; // eax
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  result = 0;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
  {
    if ( (CharType & 0x100) != 0 )
    {
      CharType = 0;
      if ( !GetStringTypeW(4u, &SrcStr, 1, &CharType) || (CharType & 0x30) == 0 )
        return 1;
    }
  }
  return result;
}
