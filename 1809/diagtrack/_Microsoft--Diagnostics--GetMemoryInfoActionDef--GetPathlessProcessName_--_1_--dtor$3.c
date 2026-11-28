/*
 * XREFs of _Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName_::_1_::dtor$3 @ 0x18023E999
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 40),
    (const struct _GUID *)a2,
    a3);
}
