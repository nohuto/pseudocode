/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_1_::dtor$3 @ 0x1800E99EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_1_::dtor_3(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[4].Data4, a2, a3);
}
