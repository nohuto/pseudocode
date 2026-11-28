/*
 * XREFs of GetProcessHeap @ 0x1800516A0
 * Callers:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180016238 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     SetWaitableTimer @ 0x180030A40 (SetWaitableTimer.c)
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x180051200 (GetPhysicallyInstalledSystemMemory.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180051638 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     SetWaitableTimerEx @ 0x18006BC40 (SetWaitableTimerEx.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18009B248 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x18009CB74 (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18009CBC0 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ??1json_writer@details@tson@@QEAA@XZ @ 0x1800AAA0C (--1json_writer@details@tson@@QEAA@XZ.c)
 *     ?Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z @ 0x1800ACBE8 (-Realloc@json_allocator@details@tson@@QEAAPEAXPEAX_K1@Z.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1800E5424 (wil_StagingConfig_QueryFeatureState.c)
 *     wil_details_StagingConfig_Load @ 0x1800E5908 (wil_details_StagingConfig_Load.c)
 *     UrlFixupW @ 0x1800EAA90 (UrlFixupW.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800EB15C (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800EB2DC (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800EB4D8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800EBAA4 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800FB848 (vhwprintf_s.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801153F0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     CreatePseudoConsoleAsUser @ 0x18011ED60 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x18011EF68 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x18011F038 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
