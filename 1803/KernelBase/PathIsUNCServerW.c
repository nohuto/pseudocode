/*
 * XREFs of PathIsUNCServerW @ 0x18006BB70
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x18000E940 (StrChrW.c)
 *     PathIsUNCEx @ 0x1800387E0 (PathIsUNCEx.c)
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
