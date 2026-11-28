/*
 * XREFs of VirtualAllocExNuma @ 0x180073A10
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180042EC8 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x1800436C4 (-WerpInitPEBStore@@YAJXZ.c)
 *     VirtualAllocEx @ 0x1800739E0 (VirtualAllocEx.c)
 *     WerpGetDebugger @ 0x1800EF370 (WerpGetDebugger.c)
 *     WerpGetRecoveryRoutine @ 0x1800EF868 (WerpGetRecoveryRoutine.c)
 *     WerpLaunchAeDebug @ 0x1800EFD4C (WerpLaunchAeDebug.c)
 *     OfferVirtualMemoryInternal @ 0x1800F6990 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800F6D20 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x1800F70E0 (VirtualAllocFromApp.c)
 *     UnhandledExceptionFilter @ 0x1801009B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

LPVOID __stdcall VirtualAllocExNuma(
        HANDLE hProcess,
        LPVOID lpAddress,
        SIZE_T dwSize,
        DWORD flAllocationType,
        DWORD flProtect,
        DWORD nndPreferred)
{
  ULONG AllocationType; // r9d
  int v7; // eax
  PVOID BaseAddress; // [rsp+48h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( lpAddress && (unsigned __int64)lpAddress < (unsigned int)ReserveAlignment || nndPreferred - 64 <= 0xFFFFFFBE )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    AllocationType = flAllocationType & 0xFFFFFFC0;
    if ( nndPreferred != -1 )
      AllocationType |= nndPreferred + 1;
    v7 = NtAllocateVirtualMemory(hProcess, &BaseAddress, 0LL, &RegionSize, AllocationType, flProtect);
    if ( v7 >= 0 )
      return BaseAddress;
    BaseSetLastNTError(v7);
  }
  return 0LL;
}
