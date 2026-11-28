/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$16 @ 0x1801191A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor_16(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[46].Data4, a2, a3);
}
