/*
 * XREFs of _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$3 @ 0x1801C2E2C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 160),
    (const struct _GUID *)a2,
    a3);
}
