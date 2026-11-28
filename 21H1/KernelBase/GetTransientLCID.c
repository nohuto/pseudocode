/*
 * XREFs of GetTransientLCID @ 0x1800795E4
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180018D84 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180078FAC (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x18001A084 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  unsigned int v2; // ecx

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  v2 = dword_18028B2A0;
  if ( (unsigned int)dword_18028B2A0 > 0x4C00 )
    return 3072;
  else
    dword_18028B2A0 += 1024;
  return v2;
}
