/*
 * XREFs of VirtualQuery @ 0x1800681E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
{
  int v3; // eax
  SIZE_T v4; // rbx
  ULONG_PTR ResultLength; // [rsp+58h] [rbp+20h] BYREF

  v3 = NtQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PVOID)lpAddress,
         MemoryBasicInformation,
         lpBuffer,
         dwLength,
         &ResultLength);
  v4 = 0LL;
  if ( v3 >= 0 )
    return ResultLength;
  BaseSetLastNTError(v3);
  return v4;
}
