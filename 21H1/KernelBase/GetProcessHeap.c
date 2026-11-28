/*
 * XREFs of GetProcessHeap @ 0x180045030
 * Callers:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x1800122B0 (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     SetWaitableTimer @ 0x18002BCF0 (SetWaitableTimer.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180044FD0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x180045700 (GetPhysicallyInstalledSystemMemory.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     SetWaitableTimerEx @ 0x180063F00 (SetWaitableTimerEx.c)
 *     UrlFixupW @ 0x1800C8810 (UrlFixupW.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800C8ED0 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800C8F74 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800C9510 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     vhwprintf_s @ 0x1800D8EE8 (vhwprintf_s.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C50 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800F8E24 (-MemoryFree@@YAXPEAX@Z.c)
 *     CreatePseudoConsoleAsUser @ 0x1800FC7D0 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x1800FC9D8 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x1800FCAA8 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
