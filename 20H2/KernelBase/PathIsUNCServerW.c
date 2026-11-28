/*
 * XREFs of PathIsUNCServerW @ 0x18007E900
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x1800270F0 (StrChrW.c)
 *     PathIsUNCEx @ 0x18003A3B0 (PathIsUNCEx.c)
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
