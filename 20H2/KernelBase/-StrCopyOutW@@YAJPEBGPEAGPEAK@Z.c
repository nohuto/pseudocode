/*
 * XREFs of ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18007EC44
 * Callers:
 *     UrlCanonicalizeW @ 0x18003A630 (UrlCanonicalizeW.c)
 * Callees:
 *     lstrlenW @ 0x1800262B0 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StrCopyOutW(const unsigned __int16 *a1, char *a2, unsigned int *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // ecx

  v5 = lstrlenW(g_szUCCanon);
  if ( v5 < *a3 && a2 )
    v6 = StringCchCopyW(a2, *a3, (char *)g_szUCCanon);
  else
    v6 = -2147467261;
  *a3 = v5 + (v6 >> 31);
  return v6;
}
