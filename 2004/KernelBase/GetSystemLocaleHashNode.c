/*
 * XREFs of GetSystemLocaleHashNode @ 0x180022D10
 * Callers:
 *     UpdateNlsInfoCache @ 0x180019528 (UpdateNlsInfoCache.c)
 *     ResolveLocaleName @ 0x18001A230 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x18001B054 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x18001D290 (GetLocaleInfoW.c)
 *     SetThreadLocale @ 0x180062670 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x18007F060 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FD80 (SetupSystemLocaleHashNode.c)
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
