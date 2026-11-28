/*
 * XREFs of GetProcessHeap @ 0x180047B50
 * Callers:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180007E50 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     SetWaitableTimerEx @ 0x1800474A0 (SetWaitableTimerEx.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x1800475C0 (GetPhysicallyInstalledSystemMemory.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18007E86C (-MemoryFree@@YAXPEAX@Z.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800AC0EC (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800AC190 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800AC6BC (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800BDC54 (vhwprintf_s.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800CB7A8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D841C (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
