/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BE1C
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004A9D4 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x18004ACC0 (UrlEscapeW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeA @ 0x1800C86A0 (UrlEscapeA.c)
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002514C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004AF34 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x18004BC64 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18004BC98 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800C7128 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

__int64 __fastcall SHUrlEscape(WCHAR *lpString, struct ShStrW *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v8; // r14d
  int v9; // eax
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+40h] [rbp-C0h]
  __int64 v13; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpStringa; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v17[2]; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  unsigned __int16 **v22; // [rsp+108h] [rbp+8h]
  int v23; // [rsp+110h] [rbp+10h]
  const unsigned __int16 *v24[17]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v25; // [rsp+1A8h] [rbp+A8h]
  int v26; // [rsp+1B0h] [rbp+B0h]
  _WORD v27[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v28; // [rsp+248h] [rbp+148h]
  int v29; // [rsp+250h] [rbp+150h]

  v3 = 0;
  v26 = 65;
  LOWORD(v24[0]) = 0;
  v25 = (unsigned __int16 *)v24;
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
    LOWORD(v17[0]) = 0;
    v22 = v17;
    v23 = 65;
    EscapeSegments(lpString, 1u, a3, (struct _UrlParts *)&v10, v17);
    ShStrW::Reset(a2);
    ShStrW::_SetStr((const unsigned __int16 **)a2, lpStringa);
    ShStrW::Reset((ShStrW *)v17);
  }
  else
  {
    ShStrW::Reset(a2);
    ShStrW::Reset((ShStrW *)v24);
    if ( (int)ShStrW::_SetStr(v24, lpString) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v28 = v27;
      v27[0] = 0;
      v29 = 65;
      BreakUrls(v25, (struct _UrlParts *)&v10, 0LL, 0LL, 0LL, 0);
      memset_0(v17, 0, 0x50uLL);
      v17[1] = v11;
      v18 = v12;
      v19 = v13;
      v8 = EscapePath((struct _UrlParts *)&v10, a3, (struct _UrlParts *)v17, (struct ShStrW *)v27);
      if ( v8 >= 0 )
      {
        v20 = v15;
        v21 = v16;
        LODWORD(v17[0]) = v10;
        v8 = BuildUrl((struct _UrlParts *)v17, a3, (unsigned __int16 **)a2);
      }
      ShStrW::Reset((ShStrW *)v27);
    }
    v3 = v8;
  }
LABEL_6:
  ShStrW::Reset((ShStrW *)v24);
  return v3;
}
