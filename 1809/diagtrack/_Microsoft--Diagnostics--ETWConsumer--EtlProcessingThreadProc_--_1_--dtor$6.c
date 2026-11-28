/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc_::_1_::dtor$6 @ 0x1801A8556
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc_::_1_::dtor_6(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[61], a2, a3);
}
