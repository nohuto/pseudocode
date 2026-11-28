/*
 * XREFs of GetProcessHeap @ 0x1800455E0
 * Callers:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180012370 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     SetWaitableTimer @ 0x18002C100 (SetWaitableTimer.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180045580 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x180045CB0 (GetPhysicallyInstalledSystemMemory.c)
 *     BaseCopyStream @ 0x180054738 (BaseCopyStream.c)
 *     SetWaitableTimerEx @ 0x1800644C0 (SetWaitableTimerEx.c)
 *     UrlFixupW @ 0x1800C8830 (UrlFixupW.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800C8EF0 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800C8F94 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800C9530 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800D8F08 (vhwprintf_s.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C70 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800F8E44 (-MemoryFree@@YAXPEAX@Z.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC830 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x1800FCA38 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x1800FCB08 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
