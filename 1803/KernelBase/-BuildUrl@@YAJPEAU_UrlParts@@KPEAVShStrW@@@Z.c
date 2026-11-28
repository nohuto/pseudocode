/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000B644
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060BC8 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000B6FC (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000B76C (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18000D9A4 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000F790 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, unsigned int a2, struct ShStrW *a3)
{
  int result; // eax
  const WCHAR *v5; // rdx
  unsigned int v8; // edx
  unsigned int v9; // edx
  WCHAR String; // [rsp+20h] [rbp-18h] BYREF

  result = 0;
  v5 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v5 )
  {
    result = ShStrW::Append(a3, v5, 0xFFFFFFFF);
    if ( result < 0 )
      return result;
    String = 58;
    result = ShStrW::Append(a3, &String, 1u);
  }
  if ( result >= 0 )
  {
    result = BuildServer(a1, a2, a3);
    if ( result >= 0 )
    {
      result = BuildPath(a1, v8, a3);
      if ( result >= 0 )
      {
        result = BuildQuery(a1, v9, a3);
        if ( result >= 0 )
        {
          result = 0;
          if ( *((_QWORD *)a1 + 9) )
          {
            String = 35;
            result = ShStrW::Append(a3, &String, 1u);
            if ( result >= 0 )
              return ShStrW::Append(a3, *((LPCWSTR *)a1 + 9), 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return result;
}
