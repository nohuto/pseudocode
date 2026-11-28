/*
 * XREFs of UrlIsW @ 0x18000E060
 * Callers:
 *     UrlIsNoHistoryW @ 0x180005F60 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x1800ABF20 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x1800AC030 (UrlIsOpaqueW.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18000DC90 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18000DDF0 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18000F6B4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AAA68 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  unsigned int v2; // ebx
  PCWSTR v5; // r8
  int v6; // r9d
  unsigned int v7; // ecx
  WCHAR i; // ax
  unsigned __int16 v9; // dx
  int v10; // eax
  const WCHAR *v11; // rcx
  int SchemeTypeAndFlagsW; // eax
  unsigned int v14; // r8d
  __int32 v15; // edi
  unsigned int v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v17[16]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v18; // [rsp+80h] [rbp-80h]
  _WORD v19[68]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v20; // [rsp+118h] [rbp+18h]
  int v21; // [rsp+120h] [rbp+20h]

  v2 = 0;
  if ( pszUrl )
  {
    v5 = pszUrl;
    v6 = 0;
    v7 = 0;
    for ( i = *v5; i; i = *v5 )
    {
      if ( i == 58 )
      {
        if ( v7 > 1 )
        {
          v6 = v7;
          v11 = pszUrl;
          goto LABEL_12;
        }
        break;
      }
      if ( (i & 0xFF80) != 0
        || (v9 = (char)i, (unsigned __int16)((char)i - 32) > 0x5Fu)
        || (v10 = 1, (word_1801AF300[v9 - 32] & 5) == 0) )
      {
        v10 = 0;
      }
      if ( !v10 )
        break;
      ++v5;
      ++v7;
    }
    v11 = 0LL;
LABEL_12:
    if ( v11 )
    {
      v19[0] = 0;
      v20 = v19;
      v21 = 65;
      SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(v11, v6, v16);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            v2 = v16[0] & 1;
            goto LABEL_17;
          case URLIS_FILEURL:
            LOBYTE(v2) = SchemeTypeAndFlagsW == 9;
LABEL_17:
            ShStrW::Reset((ShStrW *)v19);
            return v2;
          case URLIS_NOHISTORY:
            v2 = v16[0] & 4;
            goto LABEL_17;
          case URLIS_APPLIABLE:
            if ( SchemeTypeAndFlagsW || (unsigned int)UrlGuessScheme(pszUrl, (struct ShStrW *)v19) )
              goto LABEL_17;
            break;
          default:
            if ( (unsigned int)(UrlIs - 5) > 1 )
              goto LABEL_17;
            ShStrW::Reset((ShStrW *)v19);
            if ( (int)ShStrW::_SetStr((ShStrW *)v19, pszUrl, v14) < 0
              || (int)BreakUrls(v20, (struct _UrlParts *)v17, 0LL, 0LL, 0LL, 0) < 0 )
            {
              goto LABEL_17;
            }
            v15 = UrlIs - 5;
            if ( v15 )
            {
              if ( v15 != 1 || !v18 || !*v18 )
                goto LABEL_17;
            }
            else if ( v17[10] && (v17[0] & 0x1000) == 0 )
            {
              goto LABEL_17;
            }
            break;
        }
      }
      v2 = 1;
      goto LABEL_17;
    }
  }
  return v2;
}
