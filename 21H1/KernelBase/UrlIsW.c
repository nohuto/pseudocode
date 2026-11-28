/*
 * XREFs of UrlIsW @ 0x180023D80
 * Callers:
 *     UrlIsNoHistoryW @ 0x1800808E0 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x1800C8DA0 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x1800C8EC0 (UrlIsOpaqueW.c)
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002430C (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002514C (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18004B57C (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C7AF4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  unsigned int v2; // ebx
  PCWSTR v5; // r8
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  WCHAR i; // ax
  unsigned __int16 v9; // dx
  int v10; // eax
  const WCHAR *v11; // rcx
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  __int32 v14; // edi
  unsigned int v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v16[16]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v17; // [rsp+80h] [rbp-80h]
  const unsigned __int16 *v18[17]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v19; // [rsp+118h] [rbp+18h]
  int v20; // [rsp+120h] [rbp+20h]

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
        || (v10 = 1, (byte_1801EFE70[2 * v9 - 64] & 5) == 0) )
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
      LOWORD(v18[0]) = 0;
      v19 = (unsigned __int16 *)v18;
      v20 = 65;
      SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(v11, v6, v15);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            v2 = v15[0] & 1;
            goto LABEL_17;
          case URLIS_FILEURL:
            LOBYTE(v2) = SchemeTypeAndFlagsW == URL_SCHEME_FILE;
LABEL_17:
            ShStrW::Reset((ShStrW *)v18);
            return v2;
          case URLIS_NOHISTORY:
            v2 = v15[0] & 4;
            goto LABEL_17;
          case URLIS_APPLIABLE:
            if ( SchemeTypeAndFlagsW || (unsigned int)UrlGuessScheme(pszUrl, (struct ShStrW *)v18) )
              goto LABEL_17;
            break;
          default:
            if ( (unsigned int)(UrlIs - 5) > 1 )
              goto LABEL_17;
            ShStrW::Reset((ShStrW *)v18);
            if ( (int)ShStrW::_SetStr(v18, pszUrl) < 0
              || (int)BreakUrls(v19, (struct _UrlParts *)v16, 0LL, 0LL, 0LL, 0) < 0 )
            {
              goto LABEL_17;
            }
            v14 = UrlIs - 5;
            if ( v14 )
            {
              if ( v14 != 1 || !v17 || !*v17 )
                goto LABEL_17;
            }
            else if ( v16[10] && (v16[0] & 0x1000) == 0 )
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
