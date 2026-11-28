/*
 * XREFs of ?GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x180377570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     AllocString @ 0x18037695C (AllocString.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::GetTitle(CDeviceSettingsProvider *this, LPVOID *ppszTitle)
{
  HRESULT result; // eax
  WCHAR szBuffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !ppszTitle )
    return -2147024809;
  *ppszTitle = 0LL;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15C2u, szBuffer, 260) )
    return AllocString(szBuffer, ppszTitle);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
