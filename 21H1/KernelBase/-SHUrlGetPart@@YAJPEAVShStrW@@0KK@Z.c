/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004B398
 * Callers:
 *     UrlGetPartW @ 0x18004AE20 (UrlGetPartW.c)
 *     UrlGetPartA @ 0x1800C8C30 (UrlGetPartA.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800237B4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002514C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004C358 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, unsigned int a3, char a4)
{
  int v4; // edi
  unsigned int v8; // r9d
  const WCHAR *v9; // rdx
  _BYTE v12[8]; // [rsp+30h] [rbp-78h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-70h]
  int v14; // [rsp+40h] [rbp-68h]
  const WCHAR *v15; // [rsp+48h] [rbp-60h]
  const WCHAR *v16; // [rsp+70h] [rbp-38h]
  WCHAR String; // [rsp+80h] [rbp-28h] BYREF

  v4 = 0;
  BreakUrls(a1[17], (struct _UrlParts *)v12, 0LL, 0LL, 0LL, 0);
  ShStrW::Reset(a2);
  if ( (a4 & 1) != 0 )
  {
    v4 = ShStrW::_SetStr((const unsigned __int16 **)a2, lpString);
    if ( v4 < 0 )
      return (unsigned int)v4;
    String = 58;
    v4 = ShStrW::Append(a2, &String, 1u);
  }
  if ( v4 >= 0 )
  {
    if ( a3 == 1 )
    {
      ShStrW::Reset(a2);
      v9 = lpString;
      return (unsigned int)ShStrW::_SetStr((const unsigned __int16 **)a2, v9);
    }
    if ( a3 == 2 )
    {
      if ( v14 == 9 )
      {
        ShStrW::Reset(a2);
        v9 = v15;
        return (unsigned int)ShStrW::_SetStr((const unsigned __int16 **)a2, v9);
      }
LABEL_10:
      if ( (v12[0] & 2) == 0 )
        return (unsigned int)-2147467259;
      return (unsigned int)InternetGetPart(a3, (struct _UrlParts *)v12, a2, v8);
    }
    if ( a3 > 2 )
    {
      if ( a3 <= 5 )
        goto LABEL_10;
      if ( a3 == 6 )
      {
        ShStrW::Reset(a2);
        v9 = v16;
        return (unsigned int)ShStrW::_SetStr((const unsigned __int16 **)a2, v9);
      }
    }
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
