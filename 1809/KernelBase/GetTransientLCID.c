/*
 * XREFs of GetTransientLCID @ 0x18007DAF4
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18001F2D8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007D4BC (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180031A9C (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  result = (unsigned int)dword_1802664E0;
  dword_1802664E0 += 1024;
  return result;
}
