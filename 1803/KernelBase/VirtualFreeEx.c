/*
 * XREFs of VirtualFreeEx @ 0x180070D60
 * Callers:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x1800453A0 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180045734 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpGetRecoveryRoutine @ 0x1800762A0 (WerpGetRecoveryRoutine.c)
 *     WerpGetDebugger @ 0x1800DE880 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800DEF7C (WerpLaunchAeDebug.c)
 *     UnhandledExceptionFilter @ 0x1800EB7F0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFreeEx(HANDLE hProcess, LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  int v6; // ebx
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp+18h] BYREF

  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0xFFFF3FFC) != 0 || (dwFreeType & 0x8003) == 0x8000 && dwSize )
  {
    v6 = -1073741811;
  }
  else
  {
    v6 = NtFreeVirtualMemory(hProcess, &BaseAddress, &RegionSize, dwFreeType);
    if ( v6 == -1073741755 )
    {
      if ( hProcess != (HANDLE)-1LL || !RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
        goto LABEL_11;
      v6 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
    }
    if ( v6 >= 0 )
      return 1;
  }
LABEL_11:
  BaseSetLastNTError(v6);
  return 0;
}
