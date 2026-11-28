/*
 * XREFs of _Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders_::_1_::dtor$5 @ 0x18018D97D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders_::_1_::dtor_5(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)a2[9].Data4, a2, a3);
}
