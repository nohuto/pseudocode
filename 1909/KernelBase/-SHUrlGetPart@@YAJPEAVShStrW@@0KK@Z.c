/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180029924
 * Callers:
 *     UrlGetPartW @ 0x180029280 (UrlGetPartW.c)
 *     UrlGetPartA @ 0x1800C1120 (UrlGetPartA.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029A08 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037F30 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038E64 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800394C0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18007C48C (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

int __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, unsigned int a3, char a4)
{
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  const WCHAR *v10; // rdx
  int result; // eax
  _BYTE v12[8]; // [rsp+30h] [rbp-68h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+40h] [rbp-58h]
  const WCHAR *v15; // [rsp+48h] [rbp-50h]
  const WCHAR *v16; // [rsp+70h] [rbp-28h]
  WCHAR String; // [rsp+80h] [rbp-18h] BYREF

  BreakUrls(a1[17], (struct _UrlParts *)v12, 0LL, 0LL, 0LL, 0);
  ShStrW::Reset(a2);
  if ( (a4 & 1) == 0
    || (result = ShStrW::_SetStr(a2, lpString, v7), result >= 0)
    && (String = 58, result = ShStrW::Append(a2, &String, 1u), result >= 0) )
  {
    if ( a3 == 1 )
    {
      ShStrW::Reset(a2);
      v10 = lpString;
      return ShStrW::_SetStr(a2, v10, v9);
    }
    if ( a3 == 2 )
    {
      if ( v14 == 9 )
      {
        ShStrW::Reset(a2);
        v10 = v15;
        return ShStrW::_SetStr(a2, v10, v9);
      }
      goto LABEL_8;
    }
    if ( a3 > 2 )
    {
      if ( a3 <= 5 )
      {
LABEL_8:
        if ( (v12[0] & 2) != 0 )
          return InternetGetPart(a3, (struct _UrlParts *)v12, a2, v8);
        else
          return -2147467259;
      }
      if ( a3 == 6 )
      {
        ShStrW::Reset(a2);
        v10 = v16;
        return ShStrW::_SetStr(a2, v10, v9);
      }
    }
    return -2147418113;
  }
  return result;
}
