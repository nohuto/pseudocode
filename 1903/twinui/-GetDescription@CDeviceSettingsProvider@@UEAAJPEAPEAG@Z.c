/*
 * XREFs of ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x180377290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     AllocString @ 0x18037695C (AllocString.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::GetDescription(CDeviceSettingsProvider *this, LPVOID *ppszDescription)
{
  HRESULT result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !ppszDescription )
    return -2147024809;
  *ppszDescription = 0LL;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x15C3u, Buffer, 260) )
    return AllocString(Buffer, ppszDescription);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
