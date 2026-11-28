/*
 * XREFs of PathIsUNCServerW @ 0x1800779C0
 * Callers:
 *     <none>
 * Callees:
 *     PathIsUNCEx @ 0x18002A960 (PathIsUNCEx.c)
 *     StrChrW @ 0x180037F00 (StrChrW.c)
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
