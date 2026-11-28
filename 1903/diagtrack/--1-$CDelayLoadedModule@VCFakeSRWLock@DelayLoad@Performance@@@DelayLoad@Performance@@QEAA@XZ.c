/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x180072478
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$0 @ 0x18008CFFE (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::DumpProcess_::_1_::dtor$8 @ 0x1800B4D40 (_Microsoft--Diagnostics--Utils--Os--DumpProcess_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ManagedHostFullClr::Initialize_::_1_::dtor$1 @ 0x1800F9817 (_Microsoft--Diagnostics--ManagedHostFullClr--Initialize_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$3 @ 0x180211650 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$3 @ 0x180284EF1 (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$3.c)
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
