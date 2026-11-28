/*
 * XREFs of GetProcessHeap @ 0x18000C030
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x18000A930 (GetPhysicallyInstalledSystemMemory.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x18000BF24 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180013B40 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     SetWaitableTimer @ 0x18002F480 (SetWaitableTimer.c)
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 *     SetWaitableTimerEx @ 0x180065220 (SetWaitableTimerEx.c)
 *     UrlFixupW @ 0x1800C1210 (UrlFixupW.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800C18D0 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800C1980 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800C1F00 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800D2288 (vhwprintf_s.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800DAF20 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800DB1B0 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800E8254 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     CreatePseudoConsoleAsUser @ 0x1800F2570 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x1800F2768 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x1800F2838 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
