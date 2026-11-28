/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C017DE60
 * Callers:
 *     IppAddOrRemoveBandwidthListeners @ 0x1C006C4C4 (IppAddOrRemoveBandwidthListeners.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BF330 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(__int64 a1, PVOID *a2)
{
  _DWORD *v2; // rax
  bool v5; // zf

  v2 = *a2;
  if ( *a2 )
  {
    v5 = (*v2)-- == 1;
    if ( v5 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      v5 = *(_DWORD *)(a1 + 80) == 0;
      *(_DWORD *)(a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v5 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(a1);
        FsbFree(a1);
      }
    }
  }
  return 0LL;
}
