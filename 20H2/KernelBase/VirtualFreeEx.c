/*
 * XREFs of VirtualFreeEx @ 0x1800868C0
 * Callers:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002D724 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18002DB28 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     WerpGetDebugger @ 0x18011C5D0 (WerpGetDebugger.c)
 *     WerpGetRecoveryRoutine @ 0x18011C9EC (WerpGetRecoveryRoutine.c)
 *     WerpLaunchAeDebug @ 0x18011CED0 (WerpLaunchAeDebug.c)
 *     UnhandledExceptionFilter @ 0x18012DB70 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
