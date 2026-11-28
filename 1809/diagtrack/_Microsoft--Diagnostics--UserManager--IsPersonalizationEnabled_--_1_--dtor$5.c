/*
 * XREFs of _Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled_::_1_::dtor$5 @ 0x18009AC84
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled_::_1_::dtor_5(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[6], a2, a3);
}
