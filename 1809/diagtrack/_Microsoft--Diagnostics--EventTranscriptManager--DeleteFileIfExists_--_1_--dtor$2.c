/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists_::_1_::dtor$2 @ 0x180207A4E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists_::_1_::dtor_2(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[3].Data4, a2, a3);
}
