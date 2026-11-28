/*
 * XREFs of VirtualUnlock @ 0x18006DD70
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x180101360 (OfferVirtualMemoryInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualUnlock(LPVOID lpAddress, SIZE_T dwSize)
{
  int v2; // eax
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = dwSize;
  v4 = lpAddress;
  v2 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v4, &v5, 1u);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
