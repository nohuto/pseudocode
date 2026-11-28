/*
 * XREFs of FlushViewOfFile @ 0x18006ED70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlushViewOfFile(LPCVOID lpBaseAddress, SIZE_T dwNumberOfBytesToFlush)
{
  int v2; // eax
  _IO_STATUS_BLOCK v4; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR v5; // [rsp+40h] [rbp+8h] BYREF
  LPCVOID v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = lpBaseAddress;
  v5 = dwNumberOfBytesToFlush;
  v2 = NtFlushVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)&v6, &v5, &v4);
  if ( v2 >= 0 || v2 == -1073741688 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
