/*
 * XREFs of _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$12 @ 0x18024ED63
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor_12(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[7].Data4, a2, a3);
}
