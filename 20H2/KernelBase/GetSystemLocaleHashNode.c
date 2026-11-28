/*
 * XREFs of GetSystemLocaleHashNode @ 0x180024380
 * Callers:
 *     UpdateNlsInfoCache @ 0x18001AB98 (UpdateNlsInfoCache.c)
 *     ResolveLocaleName @ 0x18001B8A0 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x18001C6C4 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x18001E900 (GetLocaleInfoW.c)
 *     SetThreadLocale @ 0x180054FF0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x180086560 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    return gpSysLocHashN;
  }
  return result;
}
