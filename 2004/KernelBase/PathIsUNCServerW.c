/*
 * XREFs of PathIsUNCServerW @ 0x18004AC00
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180025A80 (StrChrW.c)
 *     PathIsUNCEx @ 0x18004AEE0 (PathIsUNCEx.c)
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
