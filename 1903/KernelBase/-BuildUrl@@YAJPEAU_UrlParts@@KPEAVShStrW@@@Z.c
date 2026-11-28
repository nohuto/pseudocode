/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028E70
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800262F0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800293FC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028F5C (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180029A2C (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180029B18 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180029C10 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180037928 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180038C84 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, unsigned int a2, unsigned __int16 **a3)
{
  const WCHAR *v4; // rdx
  int result; // eax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // edx
  WCHAR String; // [rsp+20h] [rbp-28h] BYREF

  v4 = (const WCHAR *)*((_QWORD *)a1 + 1);
  result = 0;
  if ( v4 )
  {
    result = ShStrW::Append((ShStrW *)a3, v4, 0xFFFFFFFF);
    if ( result < 0 )
      return result;
    v8 = a3[17];
    String = 58;
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    result = ShStrW::SetSize((ShStrW *)a3, (int)v9 + 2);
    if ( result < 0 )
      return result;
    result = StringCchCatNW(a3[17], *((unsigned int *)a3 + 36), &String, 1uLL);
  }
  if ( result >= 0 )
  {
    result = BuildServer(a1, a2, (struct ShStrW *)a3);
    if ( result >= 0 )
    {
      result = BuildPath(a1, v10, (struct ShStrW *)a3);
      if ( result >= 0 )
      {
        result = BuildQuery(a1, v11, (struct ShStrW *)a3);
        if ( result >= 0 )
        {
          result = 0;
          if ( *((_QWORD *)a1 + 9) )
          {
            String = 35;
            result = ShStrW::Append((ShStrW *)a3, &String, 1u);
            if ( result >= 0 )
              return ShStrW::Append((ShStrW *)a3, *((LPCWSTR *)a1 + 9), 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return result;
}
