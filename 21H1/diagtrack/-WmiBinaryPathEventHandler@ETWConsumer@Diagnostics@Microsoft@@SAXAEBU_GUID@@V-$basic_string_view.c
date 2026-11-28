/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180015BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180015FFC (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001CFF8 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

__int64 Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler()
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380890 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180380890 + 1));
  return Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath((std::_Mutex_base *)&unk_180380778);
}
