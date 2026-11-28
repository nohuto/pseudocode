/*
 * XREFs of VirtualAllocExNuma @ 0x180041260
 * Callers:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180040664 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180040A68 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     VirtualAllocEx @ 0x180041FF0 (VirtualAllocEx.c)
 *     UnhandledExceptionFilter @ 0x180087D80 (UnhandledExceptionFilter.c)
 *     WerpGetRecoveryRoutine @ 0x1800882D8 (WerpGetRecoveryRoutine.c)
 *     WerpGetDebugger @ 0x1800F1BB0 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800F2334 (WerpLaunchAeDebug.c)
 *     OfferVirtualMemoryInternal @ 0x1800F8E10 (OfferVirtualMemoryInternal.c)
 *     ReclaimVirtualMemory @ 0x1800F92F0 (ReclaimVirtualMemory.c)
 *     VirtualAllocFromApp @ 0x1800F96B0 (VirtualAllocFromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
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
