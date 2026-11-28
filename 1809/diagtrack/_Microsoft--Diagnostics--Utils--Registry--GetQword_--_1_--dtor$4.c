/*
 * XREFs of _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$4 @ 0x18006151D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor_4(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[12], a2, a3);
}
