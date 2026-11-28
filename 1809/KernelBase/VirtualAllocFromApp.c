/*
 * XREFs of VirtualAllocFromApp @ 0x1800F96B0
 * Callers:
 *     <none>
 * Callees:
 *     VirtualAllocExNuma @ 0x180041260 (VirtualAllocExNuma.c)
 */

PVOID __cdecl VirtualAllocFromApp(PVOID BaseAddress, SIZE_T Size, ULONG AllocationType, ULONG Protection)
{
  if ( (Protection & 0xF0) == 0 )
    return VirtualAllocExNuma(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             BaseAddress,
             Size,
             AllocationType,
             (unsigned __int8)Protection,
             0xFFFFFFFF);
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
