/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801165D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180042C94 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180116640 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 */

__int64 Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler()
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180385A70 + 1));
  return Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath((std::_Mutex_base *)&unk_180385958);
}
