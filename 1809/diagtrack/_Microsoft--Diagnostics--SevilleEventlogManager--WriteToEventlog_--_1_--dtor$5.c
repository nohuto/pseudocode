/*
 * XREFs of _Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog_::_1_::dtor$5 @ 0x18021311F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog_::_1_::dtor_5(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[7], a2, a3);
}
