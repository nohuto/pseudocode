/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation_::_1_::dtor$8 @ 0x1801AA32E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation_::_1_::dtor_8(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[6], a2, a3);
}
