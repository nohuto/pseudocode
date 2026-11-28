/*
 * XREFs of PathIsUNCServerShareW @ 0x180076CB0
 * Callers:
 *     <none>
 * Callees:
 *     PathIsUNCEx @ 0x18002A780 (PathIsUNCEx.c)
 *     StrChrW @ 0x180037D20 (StrChrW.c)
 */

BOOL __stdcall PathIsUNCServerShareW(LPCWSTR pszPath)
{
  BOOL IsUNCEx; // ebx
  PWSTR v3; // rax
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  IsUNCEx = 0;
  if ( pszPath )
  {
    ppszServer = 0LL;
    IsUNCEx = PathIsUNCEx(pszPath, &ppszServer);
    if ( IsUNCEx )
    {
      v3 = StrChrW(ppszServer, 0x5Cu);
      if ( !v3 || StrChrW(v3 + 1, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCEx;
}
