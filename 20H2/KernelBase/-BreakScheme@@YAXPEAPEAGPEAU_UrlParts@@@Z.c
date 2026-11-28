/*
 * XREFs of ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180025970
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180026BBC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     CharLowerW @ 0x18001D1E0 (CharLowerW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180025D7C (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180026B74 (-IsDrive@@YAHPEBG@Z.c)
 */

void __fastcall BreakScheme(const unsigned __int16 **a1, struct _UrlParts *a2)
{
  const unsigned __int16 *v3; // rcx
  const unsigned __int16 *v5; // r8
  unsigned int v6; // esi
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // ecx
  unsigned __int16 i; // ax
  unsigned __int16 v10; // r9
  int v11; // eax

  v3 = *a1;
  if ( *v3 && !(unsigned int)IsDrive(v3) )
  {
    v5 = *a1;
    v6 = 0;
    v7 = *a1;
    v8 = 0;
    for ( i = **a1; i; i = *v7 )
    {
      if ( i == 58 )
      {
        if ( v8 > 1 )
        {
          v6 = v8;
          goto LABEL_13;
        }
        break;
      }
      if ( (i & 0xFF80) != 0
        || (v10 = (char)i, (unsigned __int16)((char)i - 32) > 0x5Fu)
        || (v11 = 1, (byte_1802167A0[2 * v10 - 64] & 5) == 0) )
      {
        v11 = 0;
      }
      if ( !v11 )
        break;
      ++v7;
      ++v8;
    }
    v5 = 0LL;
LABEL_13:
    *((_QWORD *)a2 + 1) = v5;
    if ( v5 )
    {
      v5[v6] = 0;
      CharLowerW(*((LPWSTR *)a2 + 1));
      *a1 = (const unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v6);
      *((_DWORD *)a2 + 4) = GetSchemeTypeAndFlagsW(*((LPCWSTR *)a2 + 1), v6, (unsigned int *)a2);
    }
    else if ( v6 )
    {
      *a1 += v6 + 1;
    }
  }
}
