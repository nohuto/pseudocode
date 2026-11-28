/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation_::_1_::dtor$10 @ 0x180111EDB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation_::_1_::dtor_10(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[5], a2, a3);
}
