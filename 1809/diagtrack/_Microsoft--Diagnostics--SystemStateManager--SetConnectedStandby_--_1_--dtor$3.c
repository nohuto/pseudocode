/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::SetConnectedStandby_::_1_::dtor$3 @ 0x1800A13AF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::SetConnectedStandby_::_1_::dtor_3(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[3], a2, a3);
}
