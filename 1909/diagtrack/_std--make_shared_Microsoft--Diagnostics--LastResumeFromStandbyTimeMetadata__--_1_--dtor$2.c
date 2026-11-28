/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata__::_1_::dtor$2 @ 0x1801002FA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata__::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    (const struct _GUID *)a2,
    a3);
}
