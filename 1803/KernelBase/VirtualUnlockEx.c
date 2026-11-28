/*
 * XREFs of VirtualUnlockEx @ 0x18007E8A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualUnlockEx(HANDLE Process, LPVOID Address, SIZE_T Size)
{
  int v3; // eax
  PVOID v5; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = Size;
  v5 = Address;
  v3 = NtUnlockVirtualMemory(Process, &v5, &v6, 1u);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
