/*
 * XREFs of ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B5D0
 * Callers:
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B4E4 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180023BB4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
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
