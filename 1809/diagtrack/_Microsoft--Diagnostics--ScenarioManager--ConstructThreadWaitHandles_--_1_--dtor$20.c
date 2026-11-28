/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles_::_1_::dtor$20 @ 0x18010F85E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles_::_1_::dtor_20(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[3].Data4, a2, a3);
}
