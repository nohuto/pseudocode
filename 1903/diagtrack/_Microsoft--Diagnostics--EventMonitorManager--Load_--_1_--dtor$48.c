/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor$48 @ 0x180224B58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor_48(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 48),
    (const struct _GUID *)a2,
    a3);
}
