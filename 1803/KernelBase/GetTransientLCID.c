/*
 * XREFs of GetTransientLCID @ 0x180044438
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18000B3DC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180044308 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x18000EA80 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  result = (unsigned int)dword_18023D4D0;
  dword_18023D4D0 += 1024;
  return result;
}
