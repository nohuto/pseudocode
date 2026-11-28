/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AE780
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007323C (-AddProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(_OWORD *a1, __int128 *a2)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  Microsoft::Diagnostics::SchemaRequestManager::AddProviderBinaryPath((__int64)xmmword_180345020, a1, &v2);
}
