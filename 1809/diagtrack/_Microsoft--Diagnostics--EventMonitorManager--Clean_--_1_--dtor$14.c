/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::Clean_::_1_::dtor$14 @ 0x180211DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean_::_1_::dtor_14(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[8].Data4, a2, a3);
}
