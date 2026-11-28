/*
 * XREFs of _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$9 @ 0x1801BA453
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor_9(__int64 a1, __int64 a2, const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)a2,
    a3);
}
