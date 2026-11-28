/*
 * XREFs of ?GetTitle@CNotificationsSettingProvider@@UEAAJPEAPEAG@Z @ 0x180379820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

HRESULT __fastcall CNotificationsSettingProvider::GetTitle(CNotificationsSettingProvider *this, wchar_t **ppszTitle)
{
  HRESULT result; // eax
  wchar_t *pszLocal; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszTitle = 0LL;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15D7u, Buffer, 260) )
  {
    result = SHStrDupW(Buffer, &pszLocal);
    if ( result >= 0 )
      *ppszTitle = pszLocal;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
