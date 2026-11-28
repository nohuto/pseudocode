/*
 * XREFs of QueryVirtualMemoryInformation @ 0x180123BC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __cdecl QueryVirtualMemoryInformation(
        HANDLE Process,
        const void *VirtualAddress,
        WIN32_MEMORY_INFORMATION_CLASS MemoryInformationClass,
        PVOID MemoryInformation,
        SIZE_T MemoryInformationSize,
        PSIZE_T ReturnSize)
{
  NTSTATUS VirtualMemory; // eax
  NTSTATUS v7; // ecx

  if ( MemoryInformationClass )
  {
    v7 = -1073741821;
  }
  else
  {
    VirtualMemory = NtQueryVirtualMemory(
                      Process,
                      (PVOID)VirtualAddress,
                      MemoryRegionInformationEx,
                      MemoryInformation,
                      MemoryInformationSize,
                      ReturnSize);
    if ( VirtualMemory >= 0 )
      return 1;
    v7 = VirtualMemory;
  }
  BaseSetLastNTError(v7);
  return 0;
}
