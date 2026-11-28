/*
 * XREFs of _UtcJsonEtwReader::GetStringFieldValue_::_1_::dtor$5 @ 0x1801BCB07
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::GetStringFieldValue_::_1_::dtor_5(__int64 a1, __int64 a2, const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 88),
    (const struct _GUID *)a2,
    a3);
}
