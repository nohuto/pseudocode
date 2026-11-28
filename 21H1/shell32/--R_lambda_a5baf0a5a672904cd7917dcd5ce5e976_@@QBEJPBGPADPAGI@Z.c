/*
 * XREFs of ??R_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@QBEJPBGPADPAGI@Z @ 0x69A26524
 * Callers:
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x69A263E6 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall _lambda_a5baf0a5a672904cd7917dcd5ce5e976_::operator()(
        uintptr_t StackCookie,
        LPWSTR lpBuffer,
        DWORD nSize)
{
  unsigned int v5; // esi
  signed int LastError; // eax
  bool v7; // sf
  va_list Arguments; // [esp+4h] [ebp-8h] BYREF

  Arguments = (va_list)HIDWORD(StackCookie);
  v5 = 0;
  if ( !FormatMessageW(0x400u, (LPCVOID)StackCookie, 0, 0, lpBuffer, nSize, &Arguments) )
  {
    LastError = GetLastError();
    v5 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v5;
}
