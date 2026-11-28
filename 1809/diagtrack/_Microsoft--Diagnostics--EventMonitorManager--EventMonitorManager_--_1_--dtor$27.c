/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$27 @ 0x18021187C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor_27(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    (const struct _GUID *)a2,
    a3);
}
