/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks_::_1_::dtor$7 @ 0x18006D2DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks_::_1_::dtor_7(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 128),
    (const struct _GUID *)a2,
    a3);
}
