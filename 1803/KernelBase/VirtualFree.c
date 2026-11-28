/*
 * XREFs of VirtualFree @ 0x180059390
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
{
  BOOL v3; // edi
  int v5; // ebx
  ULONG_PTR RegionSize; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  RegionSize = dwSize;
  BaseAddress = lpAddress;
  if ( (dwFreeType & 0xFFFF3FFC) != 0 || (dwFreeType & 0x8003) == 0x8000 && dwSize )
  {
    v5 = -1073741811;
    goto LABEL_9;
  }
  v5 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
  if ( v5 == -1073741755 )
  {
    if ( !RtlFlushSecureMemoryCache(BaseAddress, RegionSize) )
      goto LABEL_9;
    v5 = NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, dwFreeType);
  }
  if ( v5 < 0 )
  {
LABEL_9:
    BaseSetLastNTError(v5);
    return v3;
  }
  return 1;
}
