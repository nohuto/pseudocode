/*
 * XREFs of _Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure_::_1_::dtor$4 @ 0x180141C7C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure_::_1_::dtor_4(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 136),
    (const struct _GUID *)a2,
    a3);
}
