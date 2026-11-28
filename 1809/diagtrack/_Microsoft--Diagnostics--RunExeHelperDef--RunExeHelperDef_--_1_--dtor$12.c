/*
 * XREFs of _Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef_::_1_::dtor$12 @ 0x18022CA4F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef_::_1_::dtor_12(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 80),
    (const struct _GUID *)a2,
    a3);
}
