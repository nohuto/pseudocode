/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$3 @ 0x180211650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(*(_QWORD *)(a2 + 104) + 48LL));
}
