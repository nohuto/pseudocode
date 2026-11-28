/*
 * XREFs of _Microsoft::Diagnostics::ToggleTraceActionDef::Execute_::_1_::dtor$5 @ 0x180249F66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Execute_::_1_::dtor_5(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[8], a2, a3);
}
