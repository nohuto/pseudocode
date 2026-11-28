/*
 * XREFs of ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180418C44
 * Callers:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041873C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18041899C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct CDUIResourceManager::REFCOUNTEDPARSER *__fastcall CDUIResourceManager::_GetRefCountedParserForThread(
        CDUIResourceManager *this)
{
  DWORD v1; // ecx

  v1 = *((_DWORD *)this + 4);
  if ( v1 == -1 )
    return 0LL;
  else
    return (struct CDUIResourceManager::REFCOUNTEDPARSER *)TlsGetValue_0(v1);
}
