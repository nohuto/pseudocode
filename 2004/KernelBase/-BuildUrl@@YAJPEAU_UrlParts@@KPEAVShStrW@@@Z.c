/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B4E4
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004AF84 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BFBC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C3CC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180023BB4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180026134 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B5D0 (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004BD30 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x18004BE1C (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004BF14 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, unsigned int a2, unsigned __int16 **a3)
{
  const WCHAR *v4; // rdx
  int result; // eax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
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
      result = BuildPath(a1, v10, (const unsigned __int16 **)a3);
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
