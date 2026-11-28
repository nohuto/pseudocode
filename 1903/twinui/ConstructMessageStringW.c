/*
 * XREFs of ConstructMessageStringW @ 0x18041602C
 * Callers:
 *     ConstructStringFromCurrentDll @ 0x180415118 (ConstructStringFromCurrentDll.c)
 *     ShellConstructMessageStringW @ 0x18041618C (ShellConstructMessageStringW.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1804160B8 (ResourceCStrToStrW.c)
 */

wchar_t *__fastcall ConstructMessageStringW(HINSTANCE__ *hInst, const wchar_t *pszMsg, char **ArgList)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  wchar_t *pszRet; // [rsp+68h] [rbp+20h] BYREF

  pszRet = 0LL;
  v4 = ResourceCStrToStrW(hInst, pszMsg);
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW(0x500u, v4, 0, 0, (LPWSTR)&pszRet, 0, ArgList);
    }
    else
    {
      pszRet = v4;
      v5 = 0LL;
    }
    LocalFree(v5);
  }
  return pszRet;
}
