/*
 * XREFs of _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$10 @ 0x18007155A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor_10(__int64 a1, __int64 a2, const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)a2,
    a3);
}
