/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015C410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(_OWORD *a1, _QWORD *a2)
{
  Microsoft::Diagnostics::SchemaRequestManager::AddProviderBinaryPath((__int64)*(&xmmword_1802D68B8 + 1), a1, a2);
}
