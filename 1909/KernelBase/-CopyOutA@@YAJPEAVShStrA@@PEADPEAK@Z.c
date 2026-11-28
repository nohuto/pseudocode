/*
 * XREFs of ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800031F4
 * Callers:
 *     UrlUnescapeA @ 0x18006CB20 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BF9D8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C02B0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C04D0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800C0A20 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C0B80 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C1120 (UrlGetPartA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800033F0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall CopyOutA(struct ShStrA *a1, char *a2, unsigned int *a3)
{
  const char *v4; // r8
  __int64 v5; // rbx
  unsigned int v6; // ecx

  v4 = (const char *)*((_QWORD *)a1 + 9);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( *a3 > (unsigned int)v5 && a2 )
    v6 = StringCchCopyA(a2, *a3, v4);
  else
    v6 = -2147467261;
  *a3 = v5 + (v6 >> 31);
  return v6;
}
