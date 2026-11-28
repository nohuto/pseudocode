/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath_::_1_::dtor$8 @ 0x180111CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath_::_1_::dtor_8(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[6], a2, a3);
}
