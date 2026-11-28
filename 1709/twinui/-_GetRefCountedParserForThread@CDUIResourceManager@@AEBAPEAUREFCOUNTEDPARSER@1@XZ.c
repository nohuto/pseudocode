/*
 * XREFs of ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x180472674
 * Callers:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180472258 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180472474 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

CDUIResourceManager::REFCOUNTEDPARSER *__fastcall CDUIResourceManager::_GetRefCountedParserForThread(
        CDUIResourceManager *this)
{
  DWORD tlsParser; // ecx

  tlsParser = this->_tlsParser;
  if ( tlsParser == -1 )
    return 0LL;
  else
    return (CDUIResourceManager::REFCOUNTEDPARSER *)TlsGetValue_0(tlsParser);
}
