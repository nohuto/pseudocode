/*
 * XREFs of _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$5 @ 0x18025144D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor_5(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[17], a2, a3);
}
