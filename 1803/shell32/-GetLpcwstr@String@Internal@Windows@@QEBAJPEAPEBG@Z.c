/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180221B04
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180226F10 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::String::GetLpcwstr(HSTRING *this, const unsigned __int16 **a2)
{
  BOOL hasEmbedNull; // [rsp+20h] [rbp-18h] BYREF

  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*this, 0LL);
    return 0LL;
  }
}
