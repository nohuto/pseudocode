/*
 * XREFs of VirtualUnlock @ 0x18002D050
 * Callers:
 *     OfferVirtualMemoryInternal @ 0x1800F6990 (OfferVirtualMemoryInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall VirtualUnlock(LPVOID lpAddress, SIZE_T dwSize)
{
  NTSTATUS v2; // eax
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF
  ULONG_PTR v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = dwSize;
  v4 = lpAddress;
  v2 = NtUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v4, &v5, 1u);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v2);
  return 0;
}
