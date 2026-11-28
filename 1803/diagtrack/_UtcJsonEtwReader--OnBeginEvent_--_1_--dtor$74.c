/*
 * XREFs of _UtcJsonEtwReader::OnBeginEvent_::_1_::dtor$74 @ 0x18016A499
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::OnBeginEvent_::_1_::dtor_74(__int64 a1, __int64 a2, const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 128),
    (const struct _GUID *)a2,
    a3);
}
