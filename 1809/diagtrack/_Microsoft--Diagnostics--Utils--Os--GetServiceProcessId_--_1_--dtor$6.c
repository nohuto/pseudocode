/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetServiceProcessId_::_1_::dtor$6 @ 0x1800C8928
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::GetServiceProcessId_::_1_::dtor_6(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[5].Data4, a2, a3);
}
