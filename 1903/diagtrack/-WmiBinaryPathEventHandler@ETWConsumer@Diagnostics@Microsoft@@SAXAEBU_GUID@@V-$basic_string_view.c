/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BBDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800FDE48 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801B5408 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(_OWORD *a1, __int128 *a2)
{
  char IsEtmEnabledInRegistry; // bl
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  IsEtmEnabledInRegistry = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803812F0, 0LL, 0LL) )
    IsEtmEnabledInRegistry = Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(xmmword_1803812F0);
  v5 = *a2;
  Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath(
    (__int64)&unk_1803811D0,
    a1,
    &v5,
    IsEtmEnabledInRegistry);
}
