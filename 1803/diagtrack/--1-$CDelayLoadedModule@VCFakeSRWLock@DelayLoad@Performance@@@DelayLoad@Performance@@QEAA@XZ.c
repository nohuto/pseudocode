/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18002D94C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$4 @ 0x18004E5AA (_Microsoft--Diagnostics--Utils--Os--GetDeviceId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x1800876FB (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$7 @ 0x1800A919E (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$2 @ 0x1801AAA13 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$3 @ 0x1801F1731 (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
