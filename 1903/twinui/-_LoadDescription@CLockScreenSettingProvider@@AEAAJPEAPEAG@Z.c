/*
 * XREFs of ?_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z @ 0x180378DDC
 * Callers:
 *     ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180378A40 (-GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

HRESULT __fastcall CLockScreenSettingProvider::_LoadDescription(
        CLockScreenSettingProvider *this,
        wchar_t **ppszDescription)
{
  HRESULT result; // eax
  wchar_t *pszLocal; // [rsp+20h] [rbp-238h] BYREF
  WCHAR szBuffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszDescription = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x295Fu, szBuffer, 260) - 1) > 0x103 )
    return -2147024774;
  result = SHStrDupW(szBuffer, &pszLocal);
  if ( result >= 0 )
    *ppszDescription = pszLocal;
  return result;
}
