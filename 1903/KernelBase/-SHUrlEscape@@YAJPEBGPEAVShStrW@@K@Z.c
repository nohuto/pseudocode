/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800262F0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800236EC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x1800264C0 (UrlEscapeW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BFEF8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeA @ 0x1800C10A0 (UrlEscapeA.c)
 * Callees:
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x180028C7C (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180028CB0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028E70 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180029828 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x1800392E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800BFA48 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

__int64 __fastcall SHUrlEscape(WCHAR *lpString, struct ShStrW *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // r8d
  int v8; // r14d
  unsigned int v10; // r8d
  int v11; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpStringa; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+108h] [rbp+8h]
  int v26; // [rsp+110h] [rbp+10h]
  _WORD v27[68]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 *v28; // [rsp+1A8h] [rbp+A8h]
  int v29; // [rsp+1B0h] [rbp+B0h]
  _WORD v30[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v31; // [rsp+248h] [rbp+148h]
  int v32; // [rsp+250h] [rbp+150h]

  v3 = 0;
  v29 = 65;
  v27[0] = 0;
  v28 = v27;
  if ( !lpString || !a2 )
  {
    v11 = -2147024809;
    goto LABEL_15;
  }
  if ( (a3 & 0x4000000) != 0 )
  {
    v11 = EscapeSpaces(lpString, a2, a3);
LABEL_15:
    v3 = v11;
    goto LABEL_10;
  }
  if ( (a3 & 0x2000) != 0 )
  {
    LOWORD(v19) = 0;
    v25 = &v19;
    v26 = 65;
    EscapeSegments(lpString, 1u, a3, (struct _UrlParts *)&v12, (struct ShStrW *)&v19);
    ShStrW::Reset(a2);
    ShStrW::_SetStr(a2, lpStringa, v10);
    ShStrW::Reset((ShStrW *)&v19);
  }
  else
  {
    ShStrW::Reset(a2);
    ShStrW::Reset((ShStrW *)v27);
    if ( (int)ShStrW::_SetStr((ShStrW *)v27, lpString, v7) < 0 )
    {
      v8 = -2147024882;
    }
    else
    {
      v31 = v30;
      v30[0] = 0;
      v32 = 65;
      BreakUrls(v28, (struct _UrlParts *)&v12, 0LL, 0LL, 0LL, 0);
      memset_0(&v19, 0, 0x50uLL);
      v20 = v13;
      v21 = v14;
      v22 = v15;
      v8 = EscapePath((struct _UrlParts *)&v12, a3, (struct _UrlParts *)&v19, (struct ShStrW *)v30);
      if ( v8 >= 0 )
      {
        v23 = v17;
        v24 = v18;
        v19 = v12;
        v8 = BuildUrl((struct _UrlParts *)&v19, a3, a2);
      }
      ShStrW::Reset((ShStrW *)v30);
    }
    v3 = v8;
  }
LABEL_10:
  ShStrW::Reset((ShStrW *)v27);
  return v3;
}
