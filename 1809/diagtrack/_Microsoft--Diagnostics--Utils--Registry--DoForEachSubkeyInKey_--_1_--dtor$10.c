/*
 * XREFs of _Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::dtor$10 @ 0x1800AC1B8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::dtor_10(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[15].Data4, a2, a3);
}
