/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800575CC
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x180057520 (UrlEscapeW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeA @ 0x1800C2150 (UrlEscapeA.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800305A8 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032A84 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034470 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180057B18 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x180057C50 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180057C84 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C0AF8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

__int64 __fastcall SHUrlEscape(WCHAR *lpString, struct ShStrW *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v8; // r14d
  int v9; // eax
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpStringa; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  int v17; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  int v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  int *v23; // [rsp+108h] [rbp+8h]
  int v24; // [rsp+110h] [rbp+10h]
  char *v25[17]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v26; // [rsp+1A8h] [rbp+A8h]
  int v27; // [rsp+1B0h] [rbp+B0h]
  _WORD v28[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v29; // [rsp+248h] [rbp+148h]
  int v30; // [rsp+250h] [rbp+150h]

  v3 = 0;
  v27 = 65;
  LOWORD(v25[0]) = 0;
  v26 = (unsigned __int16 *)v25;
  if ( !lpString || !a2 )
  {
    v9 = -2147024809;
    goto LABEL_15;
  }
  if ( (a3 & 0x4000000) != 0 )
  {
    v9 = EscapeSpaces(lpString, a2, a3);
LABEL_15:
    v3 = v9;
    goto LABEL_6;
  }
  if ( (a3 & 0x2000) != 0 )
  {
    LOWORD(v17) = 0;
    v23 = &v17;
    v24 = 65;
    EscapeSegments(lpString, 1u, a3, (struct _UrlParts *)&v10, (struct ShStrW *)&v17);
    ShStrW::Reset(a2);
    ShStrW::_SetStr((char **)a2, lpStringa);
    ShStrW::Reset((ShStrW *)&v17);
  }
  else
  {
    ShStrW::Reset(a2);
    ShStrW::Reset((ShStrW *)v25);
    if ( ShStrW::_SetStr(v25, lpString) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v29 = v28;
      v28[0] = 0;
      v30 = 65;
      BreakUrls(v26, (struct _UrlParts *)&v10, 0LL, 0LL, 0LL, 0);
      memset_0(&v17, 0, 0x50uLL);
      v18 = v11;
      v19 = v12;
      v20 = v13;
      v8 = EscapePath((struct _UrlParts *)&v10, a3, (struct _UrlParts *)&v17, (struct ShStrW *)v28);
      if ( v8 >= 0 )
      {
        v21 = v15;
        v22 = v16;
        v17 = v10;
        v8 = BuildUrl((struct _UrlParts *)&v17, a3, a2);
      }
      ShStrW::Reset((ShStrW *)v28);
    }
    v3 = v8;
  }
LABEL_6:
  ShStrW::Reset((ShStrW *)v25);
  return v3;
}
