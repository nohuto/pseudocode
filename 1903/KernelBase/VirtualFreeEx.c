/*
 * XREFs of VirtualFreeEx @ 0x18007E950
 * Callers:
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180042A48 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180043244 (-WerpInitPEBStore@@YAJXZ.c)
 *     WerpGetDebugger @ 0x1800EF990 (WerpGetDebugger.c)
 *     WerpGetRecoveryRoutine @ 0x1800EFE88 (WerpGetRecoveryRoutine.c)
 *     WerpLaunchAeDebug @ 0x1800F036C (WerpLaunchAeDebug.c)
 *     UnhandledExceptionFilter @ 0x180100F90 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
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
