/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::RegisterInterface_::_1_::dtor$6 @ 0x1800E6335
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterInterface_::_1_::dtor_6(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[6], a2, a3);
}
