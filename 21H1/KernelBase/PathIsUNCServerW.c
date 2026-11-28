/*
 * XREFs of PathIsUNCServerW @ 0x18004A650
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180025680 (StrChrW.c)
 *     PathIsUNCEx @ 0x18004A930 (PathIsUNCEx.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  BOOL IsUNCEx; // ebx
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  IsUNCEx = 0;
  if ( pszPath )
  {
    ppszServer = 0LL;
    IsUNCEx = PathIsUNCEx(pszPath, &ppszServer);
    if ( IsUNCEx )
    {
      if ( StrChrW(ppszServer, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCEx;
}
