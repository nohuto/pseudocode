/*
 * XREFs of _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$7 @ 0x18024ED4B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor_7(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[9].Data4, a2, a3);
}
