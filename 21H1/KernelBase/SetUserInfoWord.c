/*
 * XREFs of SetUserInfoWord @ 0x1800CD0A8
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsStrLenW @ 0x18001CB0C (NlsStrLenW.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     SetUserInfo @ 0x1800CD06C (SetUserInfo.c)
 */

__int64 __fastcall SetUserInfoWord(const WCHAR *a1, unsigned __int16 a2)
{
  int v3; // eax
  wchar_t Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  _itow_s(a2, Buffer, 0xAuLL, 10);
  v3 = NlsStrLenW(Buffer);
  return SetUserInfo(a1, Buffer, v3 + 1);
}
