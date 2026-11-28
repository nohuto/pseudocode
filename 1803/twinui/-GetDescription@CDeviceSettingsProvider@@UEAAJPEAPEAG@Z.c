/*
 * XREFs of ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1802F5A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     AllocString @ 0x1802F51A0 (AllocString.c)
 */

signed int __fastcall CDeviceSettingsProvider::GetDescription(CDeviceSettingsProvider *this, LPVOID *a2)
{
  signed int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a2 )
    *a2 = 0LL;
  result = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C3u, Buffer, 260) )
    {
      return AllocString((char *)Buffer, a2);
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
