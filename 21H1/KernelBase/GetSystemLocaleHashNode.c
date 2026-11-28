/*
 * XREFs of GetSystemLocaleHashNode @ 0x180022910
 * Callers:
 *     UpdateNlsInfoCache @ 0x180019438 (UpdateNlsInfoCache.c)
 *     ResolveLocaleName @ 0x18001A140 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x18001AF64 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x18001D180 (GetLocaleInfoW.c)
 *     SetThreadLocale @ 0x1800620B0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x18007EA60 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FCC0 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    return gpSysLocHashN;
  }
  return result;
}
