/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded_::_1_::dtor$2 @ 0x18020AAC3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded_::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)a2,
    a3);
}
