/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1800889E0
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x1800A02FE (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$8 @ 0x1800C83A7 (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$3 @ 0x1802060EE (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$3 @ 0x18025C5E9 (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$3.c)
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
