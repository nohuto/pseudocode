/*
 * XREFs of _Microsoft::Diagnostics::ETWTriggerInst::GetShortName_::_1_::dtor$3 @ 0x1801C582D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName_::_1_::dtor_3(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 136),
    (const struct _GUID *)a2,
    a3);
}
