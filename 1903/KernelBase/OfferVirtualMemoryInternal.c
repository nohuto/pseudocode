/*
 * XREFs of OfferVirtualMemoryInternal @ 0x1800F6FB0
 * Callers:
 *     DiscardVirtualMemory @ 0x1800F6DD0 (DiscardVirtualMemory.c)
 *     OfferVirtualMemory @ 0x1800F6F90 (OfferVirtualMemory.c)
 * Callees:
 *     VirtualUnlock @ 0x18002CE70 (VirtualUnlock.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     VirtualAllocExNuma @ 0x1800730D0 (VirtualAllocExNuma.c)
 *     VirtualProtectEx @ 0x1800744F0 (VirtualProtectEx.c)
 *     ProcessVirtualMemory @ 0x1800F7178 (ProcessVirtualMemory.c)
 */

__int64 __fastcall OfferVirtualMemoryInternal(
        unsigned __int64 lpAddress,
        SIZE_T dwSize,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned __int128 v9; // rtt
  NTSTATUS VirtualMemory; // eax
  NTSTATUS v11; // ecx
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int VmInformation; // [rsp+30h] [rbp-50h] BYREF
  DWORD flOldProtect; // [rsp+34h] [rbp-4Ch] BYREF
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+38h] [rbp-48h] BYREF
  _BYTE VirtualMemoryInformation[24]; // [rsp+48h] [rbp-38h] BYREF
  SIZE_T v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  unsigned int v23; // [rsp+B0h] [rbp+30h] BYREF

  v4 = 0;
  if ( !lpAddress )
    return 87;
  if ( lpAddress % (unsigned int)Size )
    return 87;
  if ( !dwSize )
    return 87;
  *(_QWORD *)&v9 = dwSize;
  *((_QWORD *)&v9 + 1) = lpAddress % (unsigned int)Size;
  if ( (unsigned __int64)(v9 % (unsigned int)Size) )
    return 87;
  VirtualMemory = NtQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    (PVOID)lpAddress,
                    MemoryBasicInformation,
                    VirtualMemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory < 0 )
    goto LABEL_6;
  if ( v20 < dwSize || v22 != 4 || v21 != 4096 )
  {
    v11 = -1073741755;
    return RtlNtStatusToDosError(v11);
  }
  VirtualMemory = ProcessVirtualMemory(lpAddress, dwSize, a4, &v23);
  if ( VirtualMemory >= 0 )
  {
    v13 = v23;
  }
  else
  {
    if ( !a4 )
    {
LABEL_6:
      v11 = VirtualMemory;
      return RtlNtStatusToDosError(v11);
    }
    v13 = 4;
  }
  if ( VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)lpAddress, dwSize, 0x80000u, 4u, 0xFFFFFFFF) != (LPVOID)lpAddress )
    return GetLastError();
  v14 = 1;
  if ( !a4 )
    v14 = a3;
  VmInformation = v14;
  if ( v14 < v13 )
  {
    VirtualAddresses.VirtualAddress = (PVOID)lpAddress;
    VirtualAddresses.NumberOfBytes = dwSize;
    NtSetInformationVirtualMemory(
      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
      VmPagePriorityInformation,
      1uLL,
      &VirtualAddresses,
      &VmInformation,
      4u);
  }
  if ( a4 )
    VirtualUnlock((LPVOID)lpAddress, dwSize);
  else
    VirtualProtectEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)lpAddress, dwSize, 1u, &flOldProtect);
  return v4;
}
