/*
 * XREFs of ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800396C0
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180037D50 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x1800380E0 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800395FC (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     CharLowerW @ 0x18003B920 (CharLowerW.c)
 */

void __fastcall BreakScheme(unsigned __int16 **a1, struct _UrlParts *a2)
{
  wint_t *v2; // rbx
  wint_t *v5; // r9
  wint_t *v6; // rdx
  unsigned int v7; // ebp
  unsigned int v8; // r8d
  wint_t v9; // ax
  __int64 v11; // rbx

  v2 = *a1;
  if ( **a1 && !(unsigned int)IsDosDrive(*a1) && (!*v2 || v2[1] != 124) )
  {
    v5 = *a1;
    v6 = *a1;
    v7 = 0;
    v8 = 0;
    v9 = **a1;
    if ( !v9 )
      goto LABEL_13;
    while ( v9 != 58 )
    {
      if ( (v9 & 0xFF80) == 0
        && (unsigned __int16)((char)v9 - 32) <= 0x5Fu
        && (byte_1801D7AA0[2 * (unsigned __int16)(char)v9 - 64] & 5) != 0 )
      {
        v9 = v6[1];
        ++v6;
        ++v8;
        if ( v9 )
          continue;
      }
      goto LABEL_13;
    }
    if ( v8 > 1 )
      v7 = v8;
    else
LABEL_13:
      v5 = 0LL;
    *((_QWORD *)a2 + 1) = v5;
    if ( v5 )
    {
      v11 = v7;
      v5[v11] = 0;
      CharLowerW(*((LPWSTR *)a2 + 1));
      *a1 = (unsigned __int16 *)(v11 * 2 + *((_QWORD *)a2 + 1) + 2LL);
      *((_DWORD *)a2 + 4) = GetSchemeTypeAndFlagsW(*((LPCWSTR *)a2 + 1), v7, (unsigned int *)a2);
    }
    else if ( v7 )
    {
      *a1 += v7 + 1;
    }
  }
}
