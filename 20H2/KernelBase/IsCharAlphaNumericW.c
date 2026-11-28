/*
 * XREFs of IsCharAlphaNumericW @ 0x18008D2C0
 * Callers:
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E9284 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 * Callees:
 *     GetStringTypeW @ 0x18003F0D0 (GetStringTypeW.c)
 */

BOOL __stdcall IsCharAlphaNumericW(WCHAR ch)
{
  WCHAR SrcStr; // [rsp+30h] [rbp+8h] BYREF
  WORD CharType; // [rsp+38h] [rbp+10h] BYREF

  SrcStr = ch;
  if ( GetStringTypeW(1u, &SrcStr, 1, &CharType) )
  {
    if ( (CharType & 0x100) != 0 )
    {
      CharType = 0;
      if ( !GetStringTypeW(4u, &SrcStr, 1, &CharType) || (CharType & 0x30) == 0 )
        return 1;
    }
    else if ( (CharType & 4) != 0 )
    {
      return 1;
    }
  }
  return 0;
}
