/*
 * XREFs of VirtualAllocExNuma @ 0x180074AE0
 * Callers:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180034234 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180034638 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     VirtualAllocEx @ 0x180074AB0 (VirtualAllocEx.c)
 *     WerpGetDebugger @ 0x1800FA03C (WerpGetDebugger.c)
 *     WerpGetRecoveryRoutine @ 0x1800FA458 (WerpGetRecoveryRoutine.c)
 *     WerpLaunchAeDebug @ 0x1800FA93C (WerpLaunchAeDebug.c)
 *     OfferVirtualMemoryInternal @ 0x180101300 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x180101690 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x180101A60 (VirtualAllocFromApp.c)
 *     UnhandledExceptionFilter @ 0x18010B5E0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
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
