/*
 * XREFs of ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x180127FD4
 * Callers:
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x180127BE0 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015B9EC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801827F4 (--1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_EManagedHostFullClr@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801832F0 (--_EManagedHostFullClr@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AA6C4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801DF07C (-Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180225B44 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180294970 (-ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$3 @ 0x1802CAE8A (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$3.c)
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
