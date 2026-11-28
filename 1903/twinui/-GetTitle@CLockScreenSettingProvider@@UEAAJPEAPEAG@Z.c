/*
 * XREFs of ?GetTitle@CLockScreenSettingProvider@@UEAAJPEAPEAG@Z @ 0x180378BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

HRESULT __fastcall CLockScreenSettingProvider::GetTitle(CLockScreenSettingProvider *this, wchar_t **ppszTitle)
{
  HRESULT result; // eax
  wchar_t *pszLocal; // [rsp+20h] [rbp-238h] BYREF
  WCHAR szBuffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszTitle = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x295Eu, szBuffer, 260) - 1) > 0x103 )
    return -2147024774;
  result = SHStrDupW(szBuffer, &pszLocal);
  if ( result >= 0 )
    *ppszTitle = pszLocal;
  return result;
}
