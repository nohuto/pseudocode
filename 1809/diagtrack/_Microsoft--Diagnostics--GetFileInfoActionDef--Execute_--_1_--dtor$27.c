/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$27 @ 0x1802538A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor_27(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[36].Data4, a2, a3);
}
