/*
 * XREFs of ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028F5C
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028E70 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038C84 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildQuery(LPCWSTR *a1, __int64 a2, struct ShStrW *a3)
{
  __int64 result; // rax
  WCHAR String; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  if ( a1[8] )
  {
    String = 63;
    result = ShStrW::Append(a3, &String, 1u);
    if ( (int)result >= 0 )
      return ShStrW::Append(a3, a1[8], 0xFFFFFFFF);
  }
  return result;
}
