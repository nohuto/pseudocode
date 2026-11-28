/*
 * XREFs of GetTransientLCID @ 0x18007A3D0
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800176C4 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180079D98 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x1800185A0 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  unsigned int v2; // ecx

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  v2 = dword_18026B260;
  if ( (unsigned int)dword_18026B260 > 0x4C00 )
    return 3072;
  else
    dword_18026B260 += 1024;
  return v2;
}
